"""ll_retype_run.py (g6t214): gmap + retype loop over the staged candidates (see landlint_retype.py)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, json, re, time, collections
sys.path[:0] = ['tools/g6', 'tools', 'scripts']
import landlint_proto as P, landlint_retype as R, objcache
from pathlib import Path
t0 = time.time()
cs = json.load(open('landlint_cands.json'))
print("gmap headers:", R.gmap_headers(), "files")
n = 0
for c in cs:
    p = Path(c['path']); t = p.read_text(); g = R.gmap(t)
    if g != t: p.write_text(g, encoding="utf-8", newline="\n"); n += 1
print("gmap sources:", n)
work = [c for c in cs if str(c.get('why', '')).startswith('proto judge') or c.get('fixed') is None or c.get('fixed') is True]
counts = P.call_counts(Path(c['path']).read_text() for c in cs)
blocked = set(); changed = {}; orig = {}
for rnd in range(6):
    texts = {}
    for c in work:
        p = Path(c['path']); t = p.read_text(); texts[c['path']] = t
        nt, h, w = P.transform(t, c['path'], counts)
        for hp, ht in h.items():
            Path(hp).parent.mkdir(parents=True, exist_ok=True); Path(hp).write_text(R.gmap(ht)); 
        p.write_text(R.gmap(nt))
    res = objcache.build([c['path'] for c in work], log=False, batch=1)
    for pth, t in texts.items(): Path(pth).write_text(t)
    logs = [l for (o, l) in res.values()]
    ev, bad = R.evidence(logs)
    nerr = sum(len(R.ERR.findall(l)) for l in logs)
    print("round %d: %d #167 s32 errors, %d callee params, %d unresolved, %.0f s" % (rnd, nerr, len(ev), bad, time.time() - t0), flush=True)
    new = 0
    for (name, idx), tys in sorted(ev.items()):
        if (name, idx) in blocked: continue
        hp = R.header_path(name)
        if not hp: blocked.add((name, idx)); continue
        t = Path(hp).read_text(); nt = R.retype_text(t, name, idx, R.pick(tys))
        if nt is None: blocked.add((name, idx)); continue
        orig.setdefault(hp, t); Path(hp).write_text(nt); changed.setdefault(hp, set()).add((name, idx)); new += 1
    if not new: break
json.dump({"changed": {k: sorted(v) for k, v in changed.items()}, "orig": orig}, open(f"{_G6_ROOT}/g6t214_retype.json", "w"))
print("retyped %d headers; %.0f s" % (len(changed), time.time() - t0))
