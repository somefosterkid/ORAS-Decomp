#!/usr/bin/env python3
"""aliasplan.py: one round of protofix --address planning for every aliased address: plan outcome and reached-source count."""
import sys, os, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import protofix as pf
pc = pf.pc
t = time.time()
decls, _, _ = pc.scan(pf.ROOT)
incs = dict(pc.scan.incs)
al = pc.aliases(decls)
rev = pf.revgraph(incs)
for k in sorted(al):
    p = pf.plan_address(k, al[k], incs)
    if isinstance(p, str):
        print(k, "SKIP", p)
        continue
    texts, cname, hrel = p
    srcs = pf.reach(set(texts), incs, rev) | {f for f in texts if f.startswith("src/")}
    print(k, "PLAN", cname, len(texts), len(srcs))
print("%.1f s" % (time.time() - t), file=sys.stderr)
