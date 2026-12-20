"""ll_perr.py (g6t214): proto-refused candidates: rebuild each proto rewrite and print the armcc errors, grouped"""
import sys, json, re, collections
sys.path[:0] = ['tools/g6', 'tools', 'scripts']
import landlint_proto as P, objcache
from pathlib import Path
cs = json.load(open('landlint_cands.json'))
counts = P.call_counts(Path(c['path']).read_text() for c in cs)
out = collections.Counter(); rows = []
for c in cs:
    if not str(c.get('why', '')).startswith('proto judge error'): continue
    p = Path(c['path']); t = p.read_text()
    n, h, w = P.transform(t, c['path'], counts)
    for hp, ht in h.items():
        Path(hp).parent.mkdir(parents=True, exist_ok=True); Path(hp).write_text(ht)
    p.write_text(n)
    o, log = list(objcache.build([p], log=False).values())[0]
    p.write_text(t)
    es = re.findall(r'line (\d+): Error: (.*)', log)
    for ln, m in es[:3]:
        src = n.split('\n')
        s = src[int(ln) - 1].strip()[:100] if len(src) >= int(ln) else ''
        rows.append((c['where'], m[:90], s))
        out[re.sub(r"[^a-zA-Z #]+.*", "", m)[:60]] += 1
for r in rows: print(*r, sep=' | ')
print(out.most_common(12))
