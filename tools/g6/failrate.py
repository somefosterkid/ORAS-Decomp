"""failrate.py (g6t8106): one line at the end of a search: the share of each kind's candidates that did not compile."""
WARN = 25


def line(stats):
    """stats: the 'stat' dicts of the rows, {kind: [tried, failed, ...]}"""
    total = {}
    for st in stats:
        for k, v in (st or {}).items():
            t = total.setdefault(k.split(":")[0], [0, 0])
            t[0] += v[0]
            t[1] += v[1]
    if not total:
        return
    rate = {k: 100 * f // n for k, (n, f) in total.items() if n}
    print("compile failures %d/%d; per kind: %s" % (sum(f for _, f in total.values()), sum(n for n, _ in total.values()),
          " ".join("%s=%d%%" % kv for kv in sorted(rate.items(), key=lambda q: -q[1]) if kv[1]) or "none"))
    bad = ["%s %d%% of %d" % (k, r, total[k][0]) for k, r in rate.items() if r > WARN and total[k][0] >= 20]
    if bad:
        print("WARNING: generator writes code that does not compile: " + ", ".join(sorted(bad)))
