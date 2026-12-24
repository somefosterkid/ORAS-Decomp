#!/bin/bash
# tools/g6/redraft.sh: keep Ghidra fed after a merge (merge.sh starts it in the background, nice 19).
# ghidra_run.py sync (saved project per program: our newest names, class layouts and this-classes applied, only the
# unmatched functions whose name/this-class/callees changed redrafted), then autoport.py --redrafted on just those
# (near misses -> farm/nearmiss.tsv; no commits). One run at a time: a run asked for while one is going marks
# redraft.pending and the running one goes round once more. Log: $LOGS/redraft.log, timings in logs/timings.tsv.
R=${G6_ROOT:-$(cd "$(dirname "$0")/../../.." && pwd)}; REPO=${G6_REPO:-$R/oras}; LOGS=${G6_LOGS:-$R/logs}
mkdir -p "$LOGS"
H=${G6_GHIDRA:-$R/ext/ghidra/ghidra_12.1.4_PUBLIC}/support/analyzeHeadless
# g6t1293 (g6t1277): without Ghidra every program fails and autoport gets 0 functions: stop at once
[ -x "$H" ] || { echo "redraft $(date '+%F %T'): no $H here: nothing run (install Ghidra or set G6_GHIDRA)" >> "$LOGS/redraft.log"; echo "redraft: no analyzeHeadless ($H): set G6_GHIDRA" >&2; exit 0; }
echo 1 >> "$LOGS/redraft.pending"
exec 8>"$LOGS/redraft.lock"
flock -n 8 || { echo "redraft: running already, marked pending"; exit 0; }
cd "$REPO" || exit 2
while [ -s "$LOGS/redraft.pending" ]; do
  : > "$LOGS/redraft.pending"
  echo "redraft $(date '+%F %T') at $(git rev-parse --short HEAD)"
  nice -n 19 chrt --idle 0 ionice -c3 python3 -I tools/g6/ghidra_run.py sync --jobs 4
  nice -n 19 chrt --idle 0 ionice -c3 python3 -I tools/g6/autoport.py --redrafted --skip-sdk --flow | grep -E '^(sample|verdicts|MATCH|wall)'
done
