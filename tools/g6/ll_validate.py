"""ll_validate.py (g6t214): rejudge, on both games, every landed row whose source includes a header changed vs HEAD"""
import sys, subprocess
sys.path[:0] = ['tools/g6', 'tools', 'scripts']
import landlint, landlint_retype as R
hs = subprocess.run(["git", "diff", "--name-only", "include"], capture_output=True, text=True).stdout.split()
rows, srcs = R.landed_rows(hs)
print(len(hs), "headers,", len(srcs), "landed sources,", len(rows), "rows")
got = landlint.judge_rows(rows)
bad = 0
for r in rows:
    a, o = got[r["where"]]
    exp = r["v"]
    if (("as-rev2" in exp) and a != "match") or (("or-rev2" in exp) and o != "match"):
        bad += 1; print("LOST", r["where"], r["path"], a, o)
print("lost:", bad)
