import sys, json, re
sys.path[:0] = ['tools/g6', 'tools', 'scripts']
import landlint_proto as P, objcache
from pathlib import Path
cs = json.load(open('landlint_cands.json'))
counts = P.call_counts(Path(c['path']).read_text() for c in cs)
for c in cs:
    if c['where'] != sys.argv[1]: continue
    p = Path(c['path']); t = p.read_text()
    n, h, w = P.transform(t, c['path'], counts)
    for hp, ht in h.items():
        Path(hp).parent.mkdir(parents=True, exist_ok=True); Path(hp).write_text(ht)
    p.write_text(n)
    o, log = list(objcache.build([p], log=False).values())[0]
    p.write_text(t)
    print(c['path']); print(log[:2500])
import landlint_retype as R
print(R.evidence([log]))
