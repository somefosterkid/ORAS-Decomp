"""g6t204 argfold2.py: fold per-function layout headers (rawoff.py) into the ONE class header of the type they are an argument of.
python3 -I tools/g6/argfold2.py [--write]
Class = argfold.candidates() (methods).  Per field of the per-function struct (offset, type): the class must have m_<off> of the
same type (rawoff and class headers now both spell m_%x), or a pad unk_<OFF>[0xL] covering it (the field is split out of the pad:
extra fields merge into the class).  Every edited class header is probed with g++ -m32 -malign-double: sizeof(C) unchanged and
offsetof(C, field) == offset for every per-function field; a class that fails keeps its text and its candidates stay unfolded.
--write then edits the class headers and rewrites each folded per-function header to  #include class; typedef C Unk_..._ArgN;
originals go to cache/argfold_orig_<wt>.json (argfold.py --revert H... puts back what the gate refused)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, os, json, subprocess, tempfile, time
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import argfold
ROOT = argfold.ROOT
SZ = {'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4}
t0 = time.time()
def lap(s): print('[%5.1fs] %s' % (time.time() - t0, s), flush=True)

def parse_perfn(p):
    """-> [(off, type, name, size)] or None"""
    out = []; pos = 0; txt = p.read_text(errors='replace')
    m = re.search(r'struct \w+ \{\n(.*?)\n\};', txt, re.S)
    if not m: return None
    for l in m.group(1).splitlines():
        l = l.strip()
        a = re.fullmatch(r'u8 pad_\w+\[(\d+)\];', l)
        if a: pos += int(a.group(1)); continue
        a = re.fullmatch(r'(\w+) (m_[0-9a-f]+);', l)
        if a and a.group(1) in SZ: out.append((pos, a.group(1), a.group(2), SZ[a.group(1)])); pos += SZ[a.group(1)]; continue
        a = re.fullmatch(r'(\w+) \*(m_[0-9a-f]+);', l)
        if a: out.append((pos, a.group(1) + ' *', a.group(2), 4)); pos += 4; continue
        return None
    for o, t, n, s in out:
        if n != 'm_%x' % o or o % s: return None
    return out

def class_span(txt, c):
    m = re.search(r'\b(?:struct|class) %s\b[^;{]*\{' % re.escape(c), txt)
    if not m: return None
    i = m.end(); d = 1
    while d and i < len(txt):
        d += (txt[i] == '{') - (txt[i] == '}'); i += 1
    return m.end(), i - 1

def fold_class(txt, c, fields, omap=None, ren=None):
    """returns new text or None; fields = set of (off,type,name,size)"""
    sp = class_span(txt, c)
    if not sp: return None
    body = txt[sp[0]:sp[1]]
    if re.search(r'^\s*(private|protected):', body, re.M): return None
    for off, ty, name, sz in sorted(fields):
        have = re.search(r'^\s*([\w ]+?\s*\*?)\s*\b%s;' % name, body, re.M)
        if not have and omap and off in omap and omap[off][1].replace(' ', '') == ty.replace(' ', '') and omap[off][2] == sz:
            if ren is not None: ren[name] = omap[off][0]
            continue
        if have:
            if have.group(1).replace(' ', '') != ty.replace(' ', ''): return None
            continue
        done = False
        for pm in re.finditer(r'^( *)u8 unk_([0-9A-F]+)\[0x([0-9a-f]+)\];[^\n]*$', body, re.M):
            P = int(pm.group(2), 16); L = int(pm.group(3), 16)
            if P <= off and off + sz <= P + L:
                ind = pm.group(1); rep = []
                if off > P: rep.append('%su8 unk_%X[0x%x];' % (ind, P, off - P))
                rep.append('%s%s%s%s;  // +0x%x (g6t204: from the per-function layouts)' % (ind, ty, '' if ty.endswith('*') else ' ', name, off))
                if off + sz < P + L: rep.append('%su8 unk_%X[0x%x];' % (ind, off + sz, P + L - off - sz))
                body = body[:pm.start()] + '\n'.join(rep) + body[pm.end():]
                done = True; break
        if not done: return None
    return txt[:sp[0]] + body + txt[sp[1]:]

MEMB = re.compile(r'^\s*([\w ]+?\s*\*?)\s*\b(\w+);', re.M)
def offmap(c, ch, txt):
    """{offset: (name, type, size)} of the plain scalar/pointer members of class c (first member at an offset wins)"""
    sp = class_span(txt, c)
    if not sp: return {}
    body = txt[sp[0]:sp[1]]; names = []
    for m in MEMB.finditer(body):
        ty = m.group(1).strip()
        if ty.replace(' ', '') in ('u8', 'u16', 'u32', 's8', 's16', 's32', 'f32') or ty.endswith('*'): names.append((m.group(2), ty))
    pr = probe(ch, c, [(0, t, n, 0) for n, t in names], txt)
    if not pr: return {}
    out = {}
    for n, ty in names:
        o = pr.get('P_' + n); s = pr.get('S_' + n)
        if o is not None and o not in out: out[o] = (n, ty, s)
    return out

def probe(hdr_rel, c, fields, txt):
    """-> {name: size/offset} via g++ -S"""
    d = Path(tempfile.mkdtemp(prefix='g6t204_', dir=f'{_G6_ROOT}/cache'))
    (d / 'c.h').write_text(txt)
    src = '#include "types.h"\n#include "c.h"\nchar P_sz[sizeof(%s)];\n' % c
    for off, ty, name, sz in fields: src += 'char P_%s[__builtin_offsetof(%s, %s)];\nchar S_%s[sizeof(((%s*)0)->%s)];\n' % (name, c, name, name, c, name)
    (d / 'p.cpp').write_text(src)
    r = subprocess.run(['g++', '-m32', '-malign-double', '-S', '-O0', '-w', '-fno-common', '-I', str(d), '-I', str(ROOT / 'include'), '-o', str(d / 'p.s'), str(d / 'p.cpp')], capture_output=True, text=True)
    if r.returncode: return None
    res = {m.group(1): int(m.group(2)) for m in re.finditer(r'\.size\t(\w+), (\d+)', (d / 'p.s').read_text())}
    for f in ('p.s', 'p.cpp', 'c.h'): os.unlink(str(d / f))
    os.rmdir(str(d))
    return res

def rename_users(p, pre):
    """p: per-function header; pre: {m_off: classname}.  In the sources including it, x->m_off of every x declared with the
    header's struct type, inside the functions that declare it, becomes the class's field name.  Returns [(path, new text)]"""
    rel = str(p.relative_to(ROOT / 'include')); st = p.stem; out = []
    for f in subprocess.run(['grep', '-rl', '--include=*.cpp', '--include=*.h', '-F', '#include "%s"' % rel, str(ROOT / 'src'), str(ROOT / 'include')], capture_output=True, text=True).stdout.split():
        txt = open(f, errors='surrogateescape').read(); lines = txt.split('\n'); chg = False; i = 0
        while i < len(lines):
            m = re.search(r'\b%s\s*\*\s*(\w+)' % st, lines[i])
            if m and not lines[i].startswith('#') and not lines[i].lstrip().startswith('//'):
                j = i
                while j < len(lines) and not lines[j].startswith('}'): j += 1
                names = set(re.findall(r'\b%s\s*\*\s*(\w+)' % st, '\n'.join(lines[i:j + 1])))
                for k in range(i, j + 1):
                    for nm in names:
                        for old, new in pre.items():
                            l2 = re.sub(r'\b%s->%s\b' % (nm, old), '%s->%s' % (nm, new), lines[k])
                            if l2 != lines[k]: lines[k] = l2; chg = True
                i = j + 1
            else: i += 1
        if chg: out.append((f, '\n'.join(lines)))
    return out

def main():
    C = argfold.candidates(); lap('%d method per-function headers' % len(C))
    if '--flow' in sys.argv:          # g6t244: + layouts typelink.py links to a class (arg flow, typeinfer, prototypes)
        import typelink
        have = {p for p, c, ch in C}
        C += [x for x in typelink.candidates() if x[0] not in have]; lap('%d with typelink.py flow candidates' % len(C))
    if '--only' in sys.argv:          # g6t275: one area's per-function headers (path part, e.g. include/DllBattle/)
        sub = sys.argv[sys.argv.index('--only') + 1]
        C = [x for x in C if sub in str(x[0])]; lap('%d under %s' % (len(C), sub))
    by = {}
    for p, c, ch in C:
        by.setdefault((c, ch), []).append((p, parse_perfn(p)))
    if '--only' in sys.argv:          # g6t277: just classes matching this regex (e.g. one area's new classes)
        rx = re.compile(sys.argv[sys.argv.index('--only') + 1])
        by = {k: v for k, v in by.items() if rx.search(k[0])}
    lap('classes %d' % len(by))
    stat = {'folded': 0, 'renamed': 0, 'noparse': 0, 'classfail': 0, 'probefail': 0}; plan = []
    for (c, ch), lst in by.items():
        ok = [(p, f) for p, f in lst if f is not None]; stat['noparse'] += len(lst) - len(ok)
        if not ok: continue
        txt = ch.read_text(); base = probe(ch, c, [], txt); om = offmap(c, ch, txt)
        new = txt; good = []; ren = {}
        for p, f in ok:
            r2 = dict(ren); t2 = fold_class(new, c, set(f), om, r2)
            if t2 is not None: new = t2; good.append((p, f)); ren = r2
        stat['classfail'] += len(ok) - len(good); ok = good
        if not ok: continue
        allf = set(x for p, f in ok for x in f)
        pr = probe(ch, c, set(x for x in allf if x[2] not in ren), new)
        if base is None or pr is None or pr.get('P_sz') != base.get('P_sz') or any(pr.get('P_' + n) != o or pr.get('S_' + n) != s for o, t, n, s in allf if n not in ren):
            stat['probefail'] += len(ok); continue
        stat['folded'] += len(ok); plan.append((c, ch, new, ok, ren))
    lap('plan: %s' % stat)
    if '--write' in sys.argv:
        orig = json.loads(argfold.ORIG.read_text()) if argfold.ORIG.exists() else {}
        for c, ch, new, ok, ren in plan:
            k = str(ch.relative_to(ROOT)); orig.setdefault(k, ch.read_text()); ch.write_text(new)
            for p, f in ok:
                pre = {n: ren[n] for o, t, n, s in f if n in ren}
                if pre:
                    for fp, nt in rename_users(p, pre):
                        kk = str(Path(fp).relative_to(ROOT)); orig.setdefault(kk, open(fp, errors='surrogateescape').read()); open(fp, 'w', errors='surrogateescape').write(nt); stat['renamed'] += 1
                kp = str(p.relative_to(ROOT)); orig.setdefault(kp, p.read_text()); p.write_text(argfold.alias(p, c, ch))
        argfold.ORIG.parent.mkdir(parents=True, exist_ok=True); argfold.ORIG.write_text(json.dumps(orig)); lap('written, renamed in %d files' % stat['renamed'])
    return plan
if __name__ == '__main__': main()
