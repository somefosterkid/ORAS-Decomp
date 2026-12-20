"""dtorwrap (g6t925): typed destructors whose cleanup is ONE inline function, for D1 + D0 rows.

Why (armcc 4.1, -O3 -Otime, measured in $G6_ROOT/tmp/g6t925/t3): when the destructor's statements are written in
its body, D0 starts push {r4,lr}; mov r4,r0; ldr r0,=vtable. The game's D0s load the vtable BEFORE push
(ldr r1,=vtable; push; mov r4,r0; str r1,[r0]) - g6t827's open item. That is the code of a destructor whose body is a
call of an inline function on this (a Terminate()/Finalize() the class's author wrote):
    static inline void Cls_Terminate(Cls *self) { delete self->m_34; delete self->m_38; }
    Cls::~Cls() { Cls_Terminate(this); }
D1 keeps its usual shape, so one source matches both rows. First hit: DllHologramMail 0000DECC (D1) + 0000DE64 (D0).

This tool takes the simplest shape: the kept D1 draft is a real destructor whose body only deletes members
(temp = M2C_FIELD(arg0, u8 ***, OFF); if (temp != 0) { M2C_FIELD(*temp, s32 (**)(...), 4)(temp); }: slot 1 of the
pointee called with the pointee only = delete), and every such member is a '<Cls>_Poly *' of the class header
(typeinfer's helper type for members known only by the slots called through them). The helper type's slots 0/1
become its virtual destructor (the owner deletes it), and the destructor is written with typed deletes.

  python3 -I tools/g6/dtorwrap.py --list                 candidates + skip reasons
  python3 -I tools/g6/dtorwrap.py --write OUTDIR         edits the headers, writes OUTDIR/<Mod>__<Cls>__dtor.cpp and
                                                         OUTDIR/jobs.txt (WHERE FILE per row, for hand_judge.py)
  python3 -I tools/g6/dtorwrap.py --test
  python3 -I tools/g6/dtorwrap.py --pair [--write]       g6t935: D0 rows (work scope, differ) whose D1 is matched (ledger
                                                         or an unlanded matching draft): the D1 definition moves into its
                                                         own //@flags: fpreg file with the D0 marker, kept only when D1 and
                                                         D0 both match; then record.py the printed RECORD files (12-19: 19
                                                         rows landed; DllSangoZukan 0000AFFC, DllTownmap 00001590, DllPuzzle
                                                         00009284, DllStatus 000037D0/0000645C refuse: other D0 shapes)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, os, re, sys, time, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
G6 = Path(os.environ.get('G6_ROOT', f'{_G6_ROOT}'))
BEST = G6 / 'cache' / 'sweep' / 'best.tsv'

DTOR = re.compile(r'^(\w+)::~\1\(\)\s*\{\n(.*?)\n\}\s*\Z', re.S | re.M)
BLOCK = re.compile(r'(\w+) = M2C_FIELD\(arg0, u8 \*\*\*, (0x[0-9A-Fa-f]+|\d+)\);\s*if \(\1 != 0\) \{\s*M2C_FIELD\(\*\1, s32 \(\*\*\)\(\.\.\.\), 4\)\(\1\);\s*\}')
NOISE = re.compile(r'^\s*(u8 \* ?arg0 = \(u8 \*\)this;|u8 \*\*\w+;|arg0;)?\s*$')


def delete_offsets(text):
    """offsets of the members a real-destructor draft deletes, in order, or None when the body does anything else"""
    m = DTOR.search(text)
    if not m:
        return None
    body = m.group(2)
    offs = [int(b.group(2), 0) for b in BLOCK.finditer(body)]
    rest = BLOCK.sub('', body)
    if not offs or any(not NOISE.match(l) for l in rest.splitlines()):
        return None
    return m.group(1), offs


def retype_header(text, cls, offs):
    """(new header text, member names) or (None, reason): the <Cls>_Poly members at offs, the helper's virtual dtor"""
    poly = cls + '_Poly'
    mem = {}
    for m in re.finditer(r'^\s*%s \*(m_\w+);\s*// \+0x([0-9a-fA-F]+)' % re.escape(poly), text, re.M):
        mem[int(m.group(2), 16)] = m.group(1)
    if any(o not in mem for o in offs):
        return None, 'member is not a %s pointer' % '<Cls>_Poly'
    dt = '    virtual ~%s();  // slots 0,1: the owner\'s destructor deletes it (slot 1 called with the object only)\n' % poly
    if dt in text:
        return text, [mem[o] for o in offs]
    m = re.search(r'(struct %s \{\n)    virtual void vf0\(\);[^\n]*\n    virtual void vf1\([^)]*\);[^\n]*\n' % re.escape(poly), text)
    if not m:
        return None, 'helper type does not start with vf0, vf1'
    return text[:m.start()] + m.group(1) + dt + text[m.end():], [mem[o] for o in offs]


def source(mod, cls, names, w1, w0, inc):
    dels = ''.join('    delete self->%s;\n' % n for n in names)
    return ('//! %s _ZN%d%sD1Ev\n//! %s _ZN%d%sD0Ev\n#include "types.h"\n#include "%s"\n\n'
            '// the cleanup is one inline function the destructor calls: armcc then loads the vtable before push in D0\n'
            '// (tools/g6/dtorwrap.py; the members are deleted through their virtual destructors)\n'
            'static inline void %s_Terminate(%s *self) {\n%s}\n\n%s::~%s() {\n    %s_Terminate(this);\n}\n'
            % (w1, len(cls), cls, w0, len(cls), cls, inc, cls, cls, dels, cls, cls, cls))


def where_of(target):
    mod, _, a = target.rpartition(':')
    return '0x%s' % a if mod == 'code.bin' else '%s:0x%s' % (mod, a)


def candidates():
    slots = collections.defaultdict(dict)
    for r in csv.DictReader(open(ROOT / 'config' / 'as-rev2' / 'vtables.csv')):
        if r['top'] == '0':
            slots[r['class']][int(r['slot'])] = where_of(r['target'])
    sys.path.insert(0, str(ROOT / 'tools' / 'g6'))
    import hierbase
    hdrs = hierbase.headers()
    out, why = [], collections.Counter()
    for r in csv.DictReader(open(BEST), delimiter='\t'):
        try:
            text = open(r['path'], errors='replace').read()
        except OSError:
            continue
        if '::~' not in text:
            continue
        d = delete_offsets(text)
        if not d:
            why['body is not delete-only'] += 1
            continue
        cls, offs = d
        sl = slots.get(cls, {})
        i = next((i for i, w in sl.items() if w == r['where']), None)
        if i is None or i + 1 not in sl or cls not in hdrs:
            why['row is not a slot of the class / no header'] += 1
            continue
        if i % 2 or any(sl.get(k) == r['where'] for k in sl if k != i):
            why['odd slot or shared target'] += 1
            continue
        ht, names = retype_header(hdrs[cls].read_text(errors='replace'), cls, offs)
        if ht is None:
            why[names] += 1
            continue
        out.append((r['where'].split(':')[0] if ':' in r['where'] else 'code.bin', cls, r['where'], sl[i + 1], hdrs[cls], ht, names))
    return out, why


def test():
    d1 = ('X::~X() {\n    u8 * arg0 = (u8 *)this;\n    u8 **temp_r0;\n    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x34);\n'
          '    if (temp_r0 != 0) {\n        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);\n    }\n    arg0;\n}\n')
    assert delete_offsets(d1) == ('X', [0x34])
    assert delete_offsets(d1.replace('    arg0;\n', '    f(arg0);\n')) is None            # anything else in the body
    assert delete_offsets(d1.replace(', 4)(temp_r0)', ', 8)(temp_r0)')) is None           # not slot 1
    h = ('struct X_Poly {\n    virtual void vf0();\n    virtual void vf1(u32 a1);\n    virtual void vf2();\n};\n'
         'class X {\npublic:\n    virtual ~X();\n    X_Poly *m_34;  // +0x34, 2 fn\n    u32 *m_38;  // +0x38\n};\n')
    nt, names = retype_header(h, 'X', [0x34])
    assert names == ['m_34'] and 'virtual ~X_Poly();' in nt and 'vf1' not in nt and 'vf2' in nt
    assert retype_header(nt, 'X', [0x34])[0] == nt                                        # idempotent
    assert retype_header(h, 'X', [0x38])[0] is None                                       # not a helper-typed member
    s = source('M', 'X', ['m_34'], 'M:0x00000010', 'M:0x00000020', 'M/X.h')
    assert '//! M:0x00000010 _ZN1XD1Ev' in s and '//! M:0x00000020 _ZN1XD0Ev' in s and 'delete self->m_34;' in s
    print('dtorwrap test: 8 checks ok')


# ---- g6t935: --pair, the D0 of a matched D1 whose body calls functions --------------------------------------------
# armcc 4.1 (measured, $G6_ROOT/tmp/g6t935/t1/h2.cpp, 8 source forms x 10 flag sets): a destructor body that CALLS
# a function (Release(); f(this); ...) gives the game's D0 'ldr r1,=vt; push; mov r4,r0; str r1,[r0]; bl' only under
# --allow_fpreg_for_nonfpdata (flag set fpreg); D1 is the same under both sets. So a matched D1 in a default-flag file
# gets its D0 when its definition moves into its own //@flags: fpreg file (a file of one definition is flagged in place).
MARKLINE = re.compile(r'^//! (\S+) (\S+)[^\n]*\n', re.M)
FLAGLINE = re.compile(r'^//@flags:[ \t]*(\S+)[^\n]*\n', re.M)


def def_groups(text):
    """[(start, end, [where...])]: consecutive //! lines + the definition after them through its closing brace"""
    out, ms = [], list(MARKLINE.finditer(text))
    k = 0
    while k < len(ms):
        s, ws = ms[k].start(), [ms[k].group(1)]
        e = ms[k].end()
        while k + 1 < len(ms) and ms[k + 1].start() == e:
            k += 1; ws.append(ms[k].group(1)); e = ms[k].end()
        nxt = ms[k + 1].start() if k + 1 < len(ms) else len(text)
        i = text.find('{', e, nxt)
        if i < 0 or text.find(';', e, i) >= 0 and not re.search(r'\)\s*(const\s*)?\{', text[e:i + 1]):
            out.append((s, e, ws, None)); k += 1; continue
        d = 0
        while i < len(text):
            d += {'{': 1, '}': -1}.get(text[i], 0); i += 1
            if d == 0:
                break
        if text[i:i + 1] == '\n':
            i += 1
        out.append((s, i, ws, text[e:i]))
        k += 1
    return out


def pair_split(text, d1, d0, cls):
    """(dtor file text, rest of the source or None when the dtor is its only definition) or (None, reason)"""
    fm = FLAGLINE.search(text[:1024])
    if fm and fm.group(1) != 'O2':
        return None, 'source already in flag set %s' % fm.group(1)
    flag = 'fpregO2' if fm else 'fpreg'
    gs = def_groups(text)
    if any(g[3] is None for g in gs):
        return None, 'a marker without a definition'
    tg = [g for g in gs if d1 in g[2]]
    if len(tg) != 1 or not re.search(r'%s::~%s\(\)' % (cls, cls), tg[0][3] or ''):
        return None, 'D1 is not a direct destructor definition'
    s, e, ws, body = tg[0]
    if d0 in ws:
        return None, 'D0 already marked'
    mark = '//! %s _ZN%d%sD0Ev\n' % (d0, len(cls), cls)
    i = s
    while MARKLINE.match(text, i):
        i = MARKLINE.match(text, i).end()
    one = (text[:i] + mark + text[i:])
    if fm:
        one = FLAGLINE.sub('//@flags: %s\n' % flag, one, count=1)
    else:
        one = '//@flags: %s\n' % flag + one
    if len(gs) == 1:
        return one, None
    # the dtor's own file: every other definition (and its markers) cut; the rest: the dtor cut
    keep = one
    for g in sorted((g for g in def_groups(one) if d1 not in g[2]), key=lambda g: -g[0]):
        keep = keep[:g[0]] + keep[g[1]:]
    rest = text[:s] + text[e:]
    return keep, rest


def pair_rows():
    """[(d0 where, d1 where, cls, source)]: D0 differ rows (game prologue ldr-before-push) whose D1 is in the ledger"""
    led = {}
    for r in csv.DictReader(open(ROOT / 'config' / 'as-v1.4' / 'matched.csv')):
        led[r['where']] = r['source']
    best = {r['where']: r for r in csv.DictReader(open(BEST), delimiter='\t')}
    slots = collections.defaultdict(dict)
    for r in csv.DictReader(open(ROOT / 'config' / 'as-rev2' / 'vtables.csv')):
        if r['top'] == '0':
            try:
                slots[r['class']][int(r['slot'])] = (where_of(r['target'].rpartition(':')[0] + ':%08X' % int(r['target'].rpartition(':')[2], 16)), r['name'])
            except ValueError:
                pass
    sys.path.insert(0, str(ROOT / 'tools' / 'g6'))
    import workscope
    ws = workscope.work_set()
    out = []
    for cls, sl in slots.items():
        for i, (w, name) in sl.items():
            if '::~' not in name or i % 2 or i + 1 not in sl:
                continue
            w0 = sl[i + 1][0]
            b = best.get(w0)
            if b and b['status'] == 'differ' and w0 not in led and w0 in ws:
                if w in led:
                    out.append((w0, w, cls, led[w]))
                elif best.get(w, {}).get('status') == 'match':     # a matching D1 draft not landed yet
                    out.append((w0, w, cls, best[w]['path']))
    return sorted(set(out))


def pair_test():
    t = ('#include "a.h"\nvoid g(void *);\n//! M:0x00000010 _ZN1XD1Ev\nX::~X() {\n    g(this);\n}\n\n'
         '//! M:0x00000040 f_M_00000040\nvoid f_M_00000040(X *x)\n{\n    if (x) { g(x); }\n}\n')
    one, rest = pair_split(t, 'M:0x00000010', 'M:0x00000030', 'X')
    assert one.startswith('//@flags: fpreg\n') and '//! M:0x00000030 _ZN1XD0Ev\nX::~X()' in one and 'f_M_00000040' not in one
    assert 'void g(void *);' in one and 'X::~X' not in rest and 'f_M_00000040(X *x)' in rest and '_ZN1XD1Ev' not in rest
    one2, rest2 = pair_split(t.split('//! M:0x00000040')[0], 'M:0x00000010', 'M:0x00000030', 'X')
    assert rest2 is None and one2.count('//!') == 2
    assert pair_split('//@flags: fpreg\n' + t, 'M:0x00000010', 'M:0x00000030', 'X')[0] is None   # already fpreg
    o2 = pair_split('//@flags: O2\n' + t, 'M:0x00000010', 'M:0x00000030', 'X')[0]
    assert o2.startswith('//@flags: fpregO2\n') and o2.count('//@flags') == 1
    print('dtorwrap pair test: 6 checks ok')


def pair_main(write):
    """--pair [--write]: one candidate per source file per run; judged by gate.judge_all, kept only when D1 and D0
    match on as-rev2 (the caller then runs record.py on the printed files)"""
    t0 = time.time()
    rows = pair_rows()
    print('dtorwrap --pair: %d D0 rows with a matched D1 (%.1f s)' % (len(rows), time.time() - t0))
    sys.path.insert(0, str(ROOT / 'tools' / 'g6'))
    import gate
    cands, used, why = [], set(), collections.Counter()
    for w0, w1, cls, src in rows:
        if src in used:
            why['source busy this run'] += 1; continue
        p = ROOT / src
        text = p.read_text(errors='replace')
        one, rest = pair_split(text, w1, w0, cls)
        if one is None:
            why[rest] += 1; print('  skip', w0, rest); continue
        used.add(src)
        mod = w1.split(':')[0] if ':' in w1 else 'code.bin'
        if not str(p).startswith(str(ROOT)):        # an unlanded sweep draft: the whole draft becomes the dtor file
            if rest is not None:
                why['unlanded draft with other definitions'] += 1; continue
            rest = ''
        dst = p if rest is None else ROOT / 'src' / mod / 'dtorwrap' / ('%s_dtor.cpp' % cls)
        if rest is not None and dst.exists():
            why['dtor file exists'] += 1; continue
        cands.append((w0, w1, cls, p, text, dst, one, rest))
    if not write:
        for c in cands:
            print(' ', c[0], c[1], c[2], c[3], '->', c[5].relative_to(ROOT))
        print(dict(why)); return
    for w0, w1, cls, p, text, dst, one, rest in cands:
        dst.parent.mkdir(parents=True, exist_ok=True)
        dst.write_text(one)
        if rest:
            p.write_text(rest)
    marks = []
    for c in cands:
        for w in (c[0], c[1]):
            marks.append({'where': w, 'symbol': '_ZN%d%s%sEv' % (len(c[2]), c[2], 'D0' if w == c[0] else 'D1'),
                          'source': str(c[5].relative_to(ROOT))})
    got = gate.judge_all(marks)['as-rev2'] if marks else {}
    ok = []
    for w0, w1, cls, p, text, dst, one, rest in cands:
        r = [got.get((w, '_ZN%d%s%sEv' % (len(cls), cls, k)), '?') for w, k in ((w1, 'D1'), (w0, 'D0'))]
        good = r == ['match', 'match']
        print('  %s %s %s D1 %s D0 %s' % ('OK ' if good else 'BAD', w0, cls, r[0], r[1]))
        if good:
            ok.append(str(dst.relative_to(ROOT)))
            if rest:
                ok.append(str(p.relative_to(ROOT)))
        else:
            if rest != '':
                p.write_text(text)
            if rest is not None:
                dst.write_text('')
                print('EMPTY', dst)     # a new file that did not match: the caller removes it
    print('dtorwrap --pair: %d of %d matched (%.1f s); record.py the RECORD files' % (
        sum(1 for o in ok if o in {str(c[5].relative_to(ROOT)) for c in cands}), len(cands), time.time() - t0))
    print('RECORD', ' '.join(ok))


def main():
    if '--test' in sys.argv:
        test()
        return pair_test()
    if '--pair' in sys.argv:
        return pair_main('--write' in sys.argv)
    t0 = time.time()
    cand, why = candidates()
    print('dtorwrap: %d candidates (%.1f s)' % (len(cand), time.time() - t0))
    for k, n in why.most_common():
        print('  %5d %s' % (n, k))
    if '--write' not in sys.argv:
        for c in cand:
            print(c[0], c[1], c[2], c[3], ','.join(c[6]))
        return
    out = Path(sys.argv[sys.argv.index('--write') + 1])
    out.mkdir(parents=True, exist_ok=True)
    jobs = []
    for mod, cls, w1, w0, hp, ht, names in cand:
        if hp.read_text(errors='replace') != ht:
            hp.write_text(ht)
        p = out / ('%s__%s__dtor.cpp' % (mod, cls))
        p.write_text(source(mod, cls, names, w1, w0, str(hp.relative_to(ROOT / 'include'))))
        jobs += ['%s %s' % (w1, p), '%s %s' % (w0, p)]
    (out / 'jobs.txt').write_text('\n'.join(jobs) + '\n')
    print('wrote %d files, %s (%.1f s)' % (len(cand), out / 'jobs.txt', time.time() - t0))


if __name__ == '__main__':
    main()
