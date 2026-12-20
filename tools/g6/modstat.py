"""modstat (g6t470): per beam module, on a stratified sample of best drafts: share of drafts it changes and the CPU it spends
on the ones it leaves alone (the saving an applies(text) prefilter could take).

  python3 -I tools/g6/modstat.py [--sample 300] [--bucket ALA]"""
import argparse
import collections
import hashlib
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sample", type=int, default=300)
    ap.add_argument("--bucket", default="ALA")
    a = ap.parse_args()
    import beam
    import bucketrun
    rows = bucketrun.bucket_rows(a.bucket)
    rows = sorted(rows, key=lambda r: hashlib.sha1(r["where"].encode()).hexdigest())[:a.sample]
    texts = [Path(r["path"]).read_text(encoding="utf-8", errors="replace") for r in rows]
    st = collections.defaultdict(lambda: [0, 0, 0.0, 0.0])      # calls, changed, sec on changed, sec on unchanged
    for name, _, fn in beam.modules():
        for t in texts:
            t0 = time.process_time()
            try:
                vs = fn(t)
            except Exception:
                vs = []
            dt = time.process_time() - t0
            s = st[name]
            s[0] += 1
            if any(new != t for _, new in vs):
                s[1] += 1
                s[2] += dt
            else:
                s[3] += dt
    tot = sum(s[2] + s[3] for s in st.values())
    print("%d drafts, %d modules, %.1f CPU s total" % (len(texts), len(st), tot))
    print("%-28s %6s %8s %9s %9s" % ("module", "calls", "changed", "s(chg)", "s(unchg)"))
    for n, s in sorted(st.items(), key=lambda kv: -kv[1][3]):
        print("%-28s %6d %7.1f%% %9.2f %9.2f" % (n, s[0], 100.0 * s[1] / max(1, s[0]), s[2], s[3]))


if __name__ == "__main__":
    main()
