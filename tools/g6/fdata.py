"""fdata.py (g6t937): typed data externs + the port's data manifest.
Every game global the tree names is data_<Mod>_<ADDR> (data_<ADDR> in code.bin), and each source declared its own copy:
  extern [ "C" ] T data_X[];   (1,654 file-scope copies over 1,346 globals in the work-scope matched sources, 12-19)
Natively the globals have to be defined once and declared once, with one type. This tool
  scan      parses every file-scope extern / definition of a data_ global in src/ (git ls-files)
  manifest  writes config/g6/data_manifest.tsv: global, module, address, segment, size estimate (to the next named
            global or the segment end), pointer sites inside it (CRO: the loader's relocations, exact; code.bin: words
            whose value is an address of the program, heuristic), declared types, files, and the port action:
              zero-define     .bss: the port defines it (zero-filled) in source
              source-define   holds pointers (relocated words): its bytes are not portable to LP64, written in source
              rom-extract     constant/initialised data without pointers: read from the user's ROM at build, never
                              committed (the manifest has addresses and sizes only, no game bytes)
              code-literal    inside .text (a pool word / string the compiler emits with the function)
              conflict        the sources declare it with different types (an ODR hazard natively): fix first
  --header  writes include/gdata/<Mod>.h: one extern per global whose every declaration agrees (type, array, linkage)
            and no definition disagrees; the class types' headers are included (found in include/)
  --write   replaces each file's local externs of those globals by #include "gdata/<Mod>.h", compiles the touched files
            (objcache) and judges every matched row of them in both games; a file whose rows stop matching (or do not
            build) is put back as it was.  --limit N: only the first N files (a sample).
  python3 -I tools/g6/fdata.py [--header] [--write] [--limit N]
Prints the time of every step."""
import collections, os, re, struct, subprocess, sys, time
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'g6'), str(ROOT / 'tools')]
NAME = re.compile(r'^data_(?:(Dll\w+?|\w+?)_)?([0-9A-F]{8})$')
EXT = re.compile(r'^extern\s+(?P<c>"C"\s+)?(?P<t>[A-Za-z_][\w:]*(?:\s+[A-Za-z_][\w:]*)*(?:\s*\*+)?)\s*(?P<n>data_\w+)\s*(?P<a>\[[^\]]*\])?\s*;[ \t]*(?://[^\n]*)?$', re.M)
DEF = re.compile(r'^(?:static\s+)?(?P<t>(?:const\s+)?[A-Za-z_][\w:]*(?:\s*\*+)?)\s+(?P<n>data_\w+)\s*(?P<a>\[[^\]]*\])?\s*(?:=|;|\()', re.M)
# C++ keywords + include/types.h; Ghidra typedefs (undefined4, uint, code) are per-draft, so their globals stay local
BUILTIN = {'const', 'volatile', 'unsigned', 'signed', 'int', 'char', 'short', 'long', 'float', 'double', 'void', 'bool',
           'wchar_t', 'u8', 's8', 'u16', 's16', 'u32', 's32', 'u64', 's64', 'f32'}
T0 = time.time()
# sources left alone: their HEAD text is already above tools/g6/host64_baseline.json (stale entries), so any edit
# trips the host64 ratchet in the gate (g6t937, 12-19); remove a line once the baseline is refreshed
SKIP = ('src/DllBattle/generated/tiny_000.cpp', 'src/DllKawaigari/generated/tiny_000.cpp',
        'src/DllSequence/generated/tiny_000.cpp', 'src/DllTitle/generated/tiny_000.cpp')


def step(msg):
    print('[%6.1f s] %s' % (time.time() - T0, msg), flush=True)


def split(name):
    m = NAME.match(name)
    if not m:
        return None, None
    return (m.group(1) or 'code.bin'), int(m.group(2), 16)


MOD = {}      # global -> module, for names without a module tag below code.bin's base (a CRO file's own offset)


def resolve(g):
    """fill MOD: data_<ADDR> under 0x100000 is not code.bin; the module is the one directory all its files are in"""
    for n, d in g.items():
        mod, a = split(n)
        if mod == 'code.bin' and a < 0x100000:
            ds = {f.split('/')[1] if f.startswith('src/') else f.split('/')[-1][:-2] for f, *_ in d['ext'] + d['def']
                  if f.startswith(('src/', 'include/gdata/'))}
            mod = ds.pop() if len(ds) == 1 and next(iter(ds)).startswith('Dll') else None
        MOD[n] = mod


def canon(t):
    return re.sub(r'\s+', ' ', re.sub(r'\s*\*', ' *', t)).strip()


def scan(root=ROOT):
    """{global: {'ext': [(file, linkage C?, type, array)], 'def': [(file, type, array)]}} over tracked src/*.cpp"""
    files = subprocess.run(['git', 'ls-files', 'src'], cwd=root, capture_output=True, text=True).stdout.split()
    # every tracked header too (a class header may already declare the global), and our own gdata/ (a rerun sees them)
    hdrs = sorted(set(subprocess.run(['git', 'ls-files', 'include'], cwd=root, capture_output=True, text=True).stdout.split())
                  | {str(p.relative_to(root)) for p in (root / 'include' / 'gdata').rglob('*.h')})
    g = collections.defaultdict(lambda: {'ext': [], 'def': []})
    texts = {}
    for f in files + hdrs:
        if not f.endswith(('.cpp', '.h')):
            continue
        t = (root / f).read_text(errors='replace')
        if 'data_' not in t and '#include "gdata/' not in t:
            continue
        if f.endswith('.cpp'):
            texts[f] = t
        for m in EXT.finditer(t):
            g[m.group('n')]['ext'].append((f, bool(m.group('c')), canon(m.group('t')), '[]' if m.group('a') is not None else ''))
        for m in DEF.finditer(t):
            if m.group(0).startswith('extern'):     # T data_X(args); is a definition by constructor (data_ is never a function)
                continue
            g[m.group('n')]['def'].append((f, canon(m.group('t')), '[]' if m.group('a') is not None else ''))
    return g, texts


class Seg:
    """segment kind + pointer sites of a module, read once (no bytes kept beyond the run)"""
    def __init__(self, mod):
        import config
        self.mod = mod
        self.img = config.Image(mod, 'as-rev2')
        if mod == 'code.bin':
            i = self.img
            self.segs = [(i.text, i.text + i.text_size, 0), (i.ro, i.ro + i.ro_size, 1), (i.rw, i.rw + i.rw_size, 2),
                         (i.rw + i.rw_size, i.rw + i.rw_size + i.bss_size, 3)]
            lo, hi = i.text, i.rw + i.rw_size + i.bss_size
            self.lo, self.hi = lo, hi
            self.sites = None
        else:
            import cro
            c = cro.Cro(self.img.orig / 'romfs' / (mod + '.cro'))
            self.segs = [(s, s + n, k) for s, n, k in c.segments if n]
            self.sites = sorted(set(c.internal()) | set(c.imports()))

    def kind(self, a):
        for lo, hi, k in self.segs:
            if lo <= a < hi and k != 3 or (k == 3 and self.mod == 'code.bin' and lo <= a < hi):
                return k, hi
        return None, None

    def ptrs(self, a, end):
        if self.sites is not None:
            import bisect
            return bisect.bisect_left(self.sites, end) - bisect.bisect_left(self.sites, a), 'reloc'
        n = 0
        d, b = self.img.data, self.img.base
        for x in range(a & ~3, min(end, b + len(d)) & ~3, 4):
            v = struct.unpack_from('<I', d, x - b)[0]
            if self.lo <= v < self.hi:
                n += 1
        return n, 'heur'


KIND = {0: 'text', 1: 'rodata', 2: 'data', 3: 'bss', None: 'unknown'}


def manifest(g, out):
    resolve(g)
    names = collections.defaultdict(set)
    for n in g:
        mod, a = MOD[n], split(n)[1]
        if mod:
            names[mod].add(a)
    segs = {}
    rows = []
    for n in sorted(g):
        mod, a = MOD[n], split(n)[1]
        if not mod:
            continue
        if mod not in segs:
            try:
                segs[mod] = Seg(mod)
            except Exception as e:   # noqa: a module name we cannot read
                segs[mod] = None
        s = segs[mod]
        k, hi = s.kind(a) if s else (None, None)
        nxt = min([x for x in names[mod] if x > a] + ([hi] if hi else []), default=None)
        size = (nxt - a) if nxt else 0
        p, how = s.ptrs(a, a + size) if (s and size and k in (1, 2)) else (0, '-')
        decl = collections.Counter('%s%s%s' % ('C ' if c else '', t, ar) for _, c, t, ar in g[n]['ext'])
        decl.update('def %s%s' % (t, ar) for _, t, ar in g[n]['def'])
        types = {(t, ar) for _, _, t, ar in g[n]['ext']} | {(t, ar) for _, t, ar in g[n]['def']}
        files = {f for f, *_ in g[n]['ext']} | {f for f, *_ in g[n]['def']}
        if len({(t.replace('const ', ''), ar) for t, ar in types}) > 1:
            act = 'conflict'
        elif k == 3:
            act = 'zero-define'
        elif k == 0:
            act = 'code-literal'
        elif p:
            act = 'source-define'
        elif k in (1, 2):
            act = 'rom-extract'
        else:
            act = 'unknown'
        rows.append((n, mod, '%08X' % a, KIND[k], '%X' % size, str(p), how, act, len(files),
                     ';'.join('%s x%d' % kv for kv in decl.most_common())))
    with open(out, 'w') as f:
        f.write('# fdata.py (g6t937): data globals the tree names; addresses + sizes only (no game bytes)\n')
        f.write('global\tmodule\taddr\tsegment\tsize_est\tptr_sites\tptr_how\taction\tfiles\tdecls\n')
        for r in rows:
            f.write('\t'.join(map(str, r)) + '\n')
    return rows


def typedefs(root=ROOT):
    """{type name: header rel to include/} of struct/class/typedef definitions in tracked headers"""
    r = subprocess.run(['git', 'grep', '-n', '-E', r'^(struct|class|union) [A-Za-z_]\w* *(:[^;{]*)?\{?\s*$|^typedef .* [A-Za-z_]\w*;', '--', 'include'],
                       cwd=root, capture_output=True, text=True).stdout
    out = {}
    for line in r.splitlines():
        f, _, body = line.split(':', 2)
        m = re.match(r'(?:struct|class|union) ([A-Za-z_]\w*)', body) or re.search(r' ([A-Za-z_]\w*);', body)
        if m and m.group(1) not in out:
            out[m.group(1)] = f[len('include/'):]
    return out


def header_plan(g, rows):
    """{module: {global: decl line}}, {module: set(include)}"""
    act = {r[0]: r[7] for r in rows}
    td = typedefs()
    plan = collections.defaultdict(dict); incs = collections.defaultdict(set); skip = collections.Counter()
    for n, d in g.items():
        mod = MOD.get(n)
        if not mod or not d['ext'] or act.get(n) in ('conflict', 'unknown', None):
            skip['conflict/unnamed'] += 1 if d['ext'] else 0
            continue
        forms = {(c, t, ar) for _, c, t, ar in d['ext']}
        if len({(t.replace('const ', ''), ar) for _, t, ar in forms}) != 1 or d['def']:
            skip['disagree'] += 1
            continue
        if len(forms) > 1:
            # only linkage / const differ (variables are not mangled, so the symbol is one): one declaration for all,
            # non-const when any user declares it non-const, the majority's linkage (a class header's when it has one)
            if any(f.startswith('include/') and not f.startswith('include/gdata/') for f, *_ in d['ext']):
                skip['disagree'] += 1
                continue
            votes = collections.Counter(c for _, c, _, _ in d['ext'] if True)
            c0 = votes[True] >= votes[False]
            t0 = min((t for _, _, t, _ in d['ext']), key=lambda x: x.startswith('const '))
            d['ext'][:] = [(f, c0, t0, ar) for f, _, _, ar in d['ext']]
            skip['unified linkage/const'] += 1
        if not any(f.startswith('src/') for f, *_ in d['ext']) and not any(f.startswith('include/gdata/') for f, *_ in d['ext']):
            skip['declared only in a class header'] += 1    # that header is its declaration
            continue
        if d['def'] and any(f for f, *_ in d['def']):
            skip['defined in src'] += 1     # its definition is the declaration the port needs; left alone
            continue
        _, c, t, ar = d['ext'][0]
        need = [w for w in re.findall(r'[A-Za-z_]\w*', t) if w not in BUILTIN]
        hs = sorted({td.get(w) for w in need}, key=str)
        if any(h is None for h in hs):
            skip['type header unknown'] += 1
            continue
        if len(hs) > 1:
            skip['type from 2+ headers'] += 1
            continue
        # one header per (module, type header): a gdata header pulls in only the one class header its users already
        # see, so it never grows into a TU's duplicate type names (one big module header did: 42 gate rows, 12-19)
        key = hname(mod, hs[0] if hs else None)
        incs[key].update(hs)
        plan[key][n] = 'extern %s%s %s%s;' % ('"C" ' if c else '', t, n, ar)
    return plan, incs, skip


def hname(mod, th=None):
    """include path of the gdata header: gdata/<Mod>.h (types.h types) or gdata/<Mod>/<type header>.h"""
    m = 'main' if mod == 'code.bin' else mod
    return 'gdata/%s.h' % m if not th else 'gdata/%s/%s' % (m, th.replace('/', '_'))


def write_headers(plan, incs):
    for key, decls in plan.items():
        p = ROOT / 'include' / key
        p.parent.mkdir(parents=True, exist_ok=True)
        guard = 'INCLUDE_%s' % re.sub(r'\W', '_', key).upper()
        body = ['// generated by tools/g6/fdata.py (g6t937): game globals, one declaration each, typed from their users;',
                '// definitions/bytes: config/g6/data_manifest.tsv (action column). Regenerate, do not edit.',
                '#ifndef ' + guard, '#define ' + guard, '', '#include "types.h"']
        body += ['#include "%s"' % h for h in sorted(incs[key]) if h != 'types.h']
        body += [''] + [decls[n] for n in sorted(decls)] + ['', '#endif', '']
        p.write_text('\n'.join(body))


def rewrite(t, plan_all):
    """t with its file-scope externs of planned globals removed and the gdata headers included (None: no change)"""
    where = {n: k for k, ds in plan_all.items() for n in ds}
    mods = set(); drop = []
    for m in EXT.finditer(t):
        n = m.group('n')
        if n in where:
            mods.add(where[n]); drop.append(m.span())
    if not drop:
        return None
    first = drop[0][0]
    # after the last #include above the first declaration it replaces (a later #include may follow code that uses it)
    last = [m for m in re.finditer(r'^#include [^\n]*\n', t, re.M) if m.end() <= first]
    at = last[-1].end() if last else first
    for a, b in reversed(drop):
        if t[b:b + 1] == '\n':
            b += 1
        t = t[:a] + t[b:]
    inc = ''.join('#include "%s"\n' % m for m in sorted(mods))
    return t[:at] + inc + t[at:]


GINC = re.compile(r'^#include "gdata/[^"]+"\n', re.M)


def fixup(t, plan_all, olddecl):
    """a source that already includes gdata headers: include exactly the ones its globals are in now; a global the
    plan no longer holds (its types came to disagree) gets its old declaration back locally. None: no change."""
    if '#include "gdata/' not in t:
        return None
    where = {n: k for k, ds in plan_all.items() for n in ds}
    local = {m.group('n') for m in EXT.finditer(t)} | {m.group('n') for m in DEF.finditer(t)}
    used = set(re.findall(r'\bdata_\w+', GINC.sub('', t))) - local
    keys = sorted({where[n] for n in used if n in where})
    back = sorted(olddecl[n] for n in used if n not in where and n in olddecl)
    first = GINC.search(t).start()
    body = GINC.sub('', t)
    new = body[:first] + ''.join('#include "%s"\n' % k for k in keys) + ''.join(l + '\n' for l in back) + body[first:]
    return None if new == t else new


def main():
    a = sys.argv[1:]
    limit = int(a[a.index('--limit') + 1]) if '--limit' in a else None
    g, texts = scan(); step('scan: %d globals, %d files with data_' % (len(g), len(texts)))
    rows = manifest(g, ROOT / 'config' / 'g6' / 'data_manifest.tsv')
    step('manifest: %d rows %s' % (len(rows), dict(collections.Counter(r[7] for r in rows))))
    if '--header' not in a and '--write' not in a:
        return
    olddecl = {n: 'extern %s%s %s%s;' % ('"C" ' if c else '', ty, n, ar) for n, d in g.items()
               for f, c, ty, ar in d['ext'] if f.startswith('include/gdata/')
               and not any(h.startswith('include/') and not h.startswith('include/gdata/') for h, *_ in d['ext'])}
    plan, incs, skip = header_plan(g, rows)
    if '--write' not in a:
        write_headers(plan, incs)
    step('headers: %d modules, %d globals; skipped %s' % (len(plan), sum(map(len, plan.values())), dict(skip)))
    if '--write' not in a:
        return
    import workscope, ledger
    srcrow = collections.defaultdict(set)
    for r in ledger.read(ROOT / 'config' / 'as-rev2' / 'matched.csv'):
        srcrow[r['source']].add(workscope.learn_class(r['where']) in workscope.WORK_CLASSES)
    new = {}
    for f, t in sorted(texts.items()):
        if srcrow.get(f) != {True} or f in SKIP:
            continue                # SCOPE RULE: game + nw sources only (all their matched rows work scope)
        r = fixup(t, plan, olddecl)
        r = rewrite(r if r is not None else t, plan) or r
        if r is not None:
            new[f] = r
        if limit and len(new) >= limit:
            break
    alltext = '\n'.join(new.get(f, t) for f, t in texts.items())
    used = {k for k in plan if '#include "%s"' % k in alltext}
    write_headers({k: plan[k] for k in used}, incs)     # only headers a source includes (no orphans)
    for f, t in new.items():
        (ROOT / f).write_text(t)
    step('rewrote %d files, %d headers written' % (len(new), len(used)))
    import objcache, gate
    objs = objcache.build(list(new), log=False, jobs=int(os.environ.get('FDATA_JOBS', '4')))
    bad = {f for f in new if objs.get(f) is None or objs[f][0] is None}
    step('built: %d fail' % len(bad))
    why = collections.Counter()
    for f in bad:
        e = next((l for l in ((objs.get(f) or (None, ''))[1] or '').splitlines() if 'Error' in l), 'no object')
        why[re.sub(r'line \d+', 'line N', e.split('Error:', 1)[-1].strip())[:150]] += 1
    for e, n in why.most_common(12):
        print('  build fail x%d: %s' % (n, e))
    kept = 0
    for v in ('as-rev2', 'or-rev2'):
        rr = [r for r in ledger.read(ROOT / 'config' / v / 'matched.csv') if r['source'] in new and r['source'] not in bad]
        for (w, y), s in gate.judge(v, rr).items():
            if s not in ('MATCH', 'match'):
                bad.add(next(r['source'] for r in rr if r['symbol'] == y and r['where'] == w))
            else:
                kept += 1
        step('judged %s: %d rows' % (v, len(rr)))
    for f in bad:
        (ROOT / f).write_text(texts[f])
    print('fdata: %d files rewritten, %d put back, %d matched rows judged match (both games)' % (len(new) - len(bad), len(bad), kept))
    for f in sorted(bad)[:20]:
        print('  put back', f)


if __name__ == '__main__':
    main()
