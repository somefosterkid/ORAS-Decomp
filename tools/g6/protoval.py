"""protoval.py (g6t229): rejudge, on both games, every matched row whose source reaches an include/ or src/ file changed vs HEAD (staged or not),
through the whole include closure (ll_validate.py sees only direct includes)."""
import subprocess, sys, time, os
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.join(HERE, ".."), os.path.join(HERE, "..", "..", "scripts")]
import protocheck as pc, protofix as pf, landlint
t0 = time.time()
ch = subprocess.run(["git", "diff", "--name-only", "HEAD", "--", "include", "src"], cwd=pc.ROOT, capture_output=True, text=True).stdout.split()
pc.scan(pc.ROOT)
srcs = pf.reach({c for c in ch if c.startswith(("include/", "src/"))}, pc.scan.incs) | {c for c in ch if c.startswith("src/")}
rows = pf.rows_of(srcs)
got = landlint.judge_rows(rows)
lost = [r for r in rows if any(got[r["where"]][i] != "match" for i, v in enumerate(("as-rev2", "or-rev2")) if v in r["v"])]
for r in lost[:20]:
    print("LOST", r["where"], r["path"], got[r["where"]])
print("%d changed files, %d sources, %d rows judged, lost: %d, %.1f s" % (len(ch), len(srcs), len(rows), len(lost), time.time() - t0))
