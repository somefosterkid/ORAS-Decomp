import random
exec(open("tools/g6/probe_specs/switchshape.py").read().split("V = {}")[0])
r = random.Random(5)
V = {}
for i in range(400):
    n = r.randint(4, 12)
    rng = r.choice([n, n+2, 2*n, 3*n, 4*n, 6*n, 8*n, 12*n, 20*n])
    vals = sorted(r.sample(range(rng + 1), min(n, rng + 1)))
    V["r%03d_n%d_r%d_m%d" % (i, len(vals), vals[-1]-vals[0]+1, vals[0])] = sw(vals)
VARIANTS = V
