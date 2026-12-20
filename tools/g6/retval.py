"""g6t749: return-by-value prototypes. The game has 'add r0, sp, #k; bl f; ldm sp; stm member' (the callee fills a stack
temporary that the caller copies into a member); our Ghidra drafts pass the member's stack twin to the callee and store the
words one by one. rewrite: 'f(&tmp, args); *(T*)(base+K) = tmp; ...' -> '*(Vec3Ret *)(base+K) = f(args);' and the extern
of f gets the return type Vec3Ret (include/Vec3.h).
usage: retval.py sites            scan the game for the sites (writes OUT/sites.pkl)
       retval.py draft OUTDIR     rewrite every Ghidra site's draft into OUTDIR/<where>.cpp (prints a count)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, os, pickle, collections
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / 'scripts')]
import fieldinfer as fi, membertypes as mt

OUT = Path(os.environ.get('RETVAL_OUT', f'{_G6_ROOT}/scratch/g6t749'))
WORDS = {3: 'Vec3Ret'}   # g6t750: only the 3-float record has an honest type (Vec3.h); other sizes need real record types


def work(job):
    mod, items = job
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    if mod == 'code.bin':
        data, base = (fi.MAINROOT / 'orig' / 'as-rev2' / 'exefs' / 'code.bin').read_bytes(), 0x100000
    else:
        data, base = (fi.MAINROOT / 'orig' / 'as-rev2' / 'romfs' / (mod + '.cro')).read_bytes(), 0
    out = []
    for w, s, e in items:
        try:
            r = mt.scan(md, data[s - base:e - base], s)
        except Exception:
            continue
        if not r:
            continue
        rs, calls = r[0], r[2]
        for sb, so, db, do, n, tg in rs:
            if sb != ('sp',) or db == ('sp',) or n < 3:
                continue
            for T, k, base_, o in calls:
                if k == 0 and base_ == ('sp',) and o == so:
                    out.append((w, mod, T, so, db, do, n))
    return out


def sites():
    funcs = fi.load_funcs(); best = fi.load_best()
    jobs = collections.defaultdict(list)
    for w, r in funcs.items():
        if r['mode'] == 'arm' and r['e'] > r['s'] and w in best and best[w]['status'] == 'differ':
            jobs[r['module']].append((w, r['s'], r['e']))
    from multiprocessing import Pool
    res = []
    with Pool(4) as p:
        for o in p.imap_unordered(work, sorted(jobs.items(), key=lambda x: -len(x[1]))):
            res += o
    pickle.dump(res, open(OUT / 'sites.pkl', 'wb'))
    return res


def symname(mod, T):
    return 'sub_%s_%08X' % ('main' if mod == 'code.bin' else mod, T)


STORE = r'^\s*\*\((?:undefined4|uint|int|u32|float|undefined \*|\w+) \*\)\(([\w]+) \+ (0x[0-9a-fA-F]+|\d+)\) = (\w+)(?:\[(\d+)\])?;\s*$'


def rewrite(text, name, n):
    """Ghidra form only. Returns (new text, changed call count)."""
    ty = WORDS[n]
    L = text.split('\n')
    j = 0
    while j < len(L):          # join a call that spans lines
        if re.match(r'^\s*' + re.escape(name) + r'\(', L[j]) and not L[j].rstrip().endswith(';'):
            k2 = j + 1
            while k2 < len(L) and not L[k2 - 1].rstrip().endswith(';'):
                k2 += 1
            L[j:k2] = [' '.join(x.strip() if q else x.rstrip() for q, x in enumerate(L[j:k2]))]
        j += 1
    cnt = 0
    call = re.compile(r'^(\s*)' + re.escape(name) + r'\(&?(\w+)(?:\[0\])?\s*(?:,\s*(.*))?\);\s*$')
    i = 0
    while i < len(L):
        m = call.match(L[i])
        if not m:
            i += 1
            continue
        ind, var, rest = m.group(1), m.group(2), m.group(3) or ''
        st = re.compile(STORE)
        k = None
        for j in range(i + 1, min(i + 7, len(L))):
            ms = st.match(L[j])
            if ms and ms.group(3) == var and ms.group(4) in (None, '0'):
                k = j
                break
        if k is None:
            i += 1
            continue
        ms = st.match(L[k]); base = ms.group(1); off = int(ms.group(2), 0)
        dels = {i}
        need = {off + 4 * q for q in range(1, n)}
        for j in range(k + 1, min(k + 14, len(L))):
            m2 = st.match(L[j])
            if m2 and m2.group(1) == base and int(m2.group(2), 0) in need:
                need.discard(int(m2.group(2), 0)); dels.add(j)
        if need:
            i += 1
            continue
        L[k] = '%s*(%s *)(%s + 0x%x) = %s(%s);' % (ind, ty, base, off, name, rest)
        L = [l for q, l in enumerate(L) if q not in dels]
        cnt += 1
    return '\n'.join(L), cnt


def fix_decl(text, name, n):
    ty = WORDS[n]
    m = re.search(r'^extern "C" [^\n(]*?\b' + re.escape(name) + r'\(([^)]*)\);', text, re.M)
    if not m:
        return None
    args = m.group(1).strip()
    if args != '...':
        parts = [a.strip() for a in args.split(',')]
        args = ', '.join(parts[1:]) if len(parts) > 1 else 'void'
        if args == 'void':
            args = '...'
    new = 'extern "C" %s %s(%s);' % (ty, name, args)
    t = text[:m.start()] + new + text[m.end():]
    if 'Vec3.h' not in t:
        t = t.replace('#include "types.h"', '#include "types.h"\n#include "Vec3.h"', 1)
    return t


def draft(outdir):
    best = fi.load_best()
    st = pickle.load(open(OUT / 'sites.pkl', 'rb'))
    byw = collections.defaultdict(list)
    for w, mod, T, so, db, do, n in st:
        byw[w].append((mod, T, n))
    done = 0; calls = 0; skipped = collections.Counter()
    Path(outdir).mkdir(parents=True, exist_ok=True)
    for w, ls in sorted(byw.items()):
        p = best[w]['path']
        t = open(p, errors='replace').read()
        if 'M2C_FIELD(' in t:
            skipped['m2c'] += 1; continue
        ok = False
        for mod, T, n in sorted(set(ls)):
            if n not in WORDS:
                skipped['size'] += 1; continue
            name = symname(mod, T)
            t2, c = rewrite(t, name, n)
            if not c:
                skipped['nomatch'] += 1; continue
            t3 = fix_decl(t2, name, n)
            if t3 is None:
                skipped['nodecl'] += 1; continue
            t = t3; calls += c; ok = True
        if ok:
            open(Path(outdir) / (w.replace(':', '_') + '.cpp'), 'w').write(t); done += 1
    print('rows', done, 'calls', calls, dict(skipped))


if __name__ == '__main__':
    if sys.argv[1] == 'sites':
        r = sites(); print(len(r))
    elif sys.argv[1] == 'draft':
        draft(sys.argv[2])
