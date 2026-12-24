#!/bin/bash
# tools/g6/merge.sh [--dry-run] BRANCH...: merge each branch onto `oras` in the main repo, full
# gate (--base the commit before the merge), keep or drop (git reset --hard to before the merge).
# --dry-run: merge and gate, report KEEP/DROP, then always reset (oras does not move).
# one merge at a time (flock on $G6_LOGS/merge.lock). NEVER pushes. exit 0 when all kept.
R=${G6_ROOT:-$(cd "$(dirname "$0")/../../.." && pwd)}; REPO=${G6_REPO:-$R/oras}; LOGS=${G6_LOGS:-$R/logs}
DRY=0; [ "$1" = --dry-run ] && { DRY=1; shift; }
[ $# -gt 0 ] || { echo "usage: merge.sh [--dry-run] BRANCH..."; exit 2; }
mkdir -p "$LOGS"
exec 9>"$LOGS/merge.lock"
flock 9 || exit 2
n=1; while [ -e "$LOGS/merge-$n.log" ]; do n=$((n+1)); done
LOG=$LOGS/merge-$n.log
case "$0" in /*) JR=${0%/*}/judgereview.py ;; */*) JR=$PWD/${0%/*}/judgereview.py ;; *) JR=$PWD/judgereview.py ;; esac
cd "$REPO" || exit 2
[ -f tools/g6/judgereview.py ] && JR=$PWD/tools/g6/judgereview.py
export GIT_AUTHOR_NAME=merge GIT_COMMITTER_NAME=merge GIT_AUTHOR_EMAIL=merge@gen6.local GIT_COMMITTER_EMAIL=merge@gen6.local
set -o pipefail
{
  echo "merge-$n $(date -Is) dry=$DRY repo=$REPO branches: $*"
  [ "$(git rev-parse --abbrev-ref HEAD)" = oras ] || { echo "REFUSED: $REPO is not on oras"; exit 2; }
  git diff --quiet && git diff --cached --quiet || { echo "REFUSED: $REPO has uncommitted changes"; exit 2; }
  start=$(git rev-parse HEAD); dropped=0
  for b in "$@"; do
    before=$(git rev-parse HEAD); t=$(date +%s.%N)
    if ! git rev-parse -q --verify "$b^{commit}" >/dev/null; then echo "DROP $b: no such branch"; dropped=1; continue; fi
    if ! python3 -I "$JR" check --base HEAD --branch "$b"; then echo "DROP $b: judge review (FAIL line above)"; dropped=1; continue; fi
    if ! git merge -q --no-ff --no-edit -m "Merge $b into oras" "$b"; then
      git merge --abort; echo "DROP $b: conflicts"; dropped=1; continue
    fi
    out=$(bash tools/g6/gate.sh full --base "$before" 2>&1); echo "$out" | tail -8
    w=$(printf '%.1f' "$(echo "$(date +%s.%N) - $t" | bc)")
    if echo "$out" | grep -q '^GATE full PASS'; then
      if ! git diff --quiet -- config; then git add config/*/matched.csv config/*/carry*.tsv && git commit -q -m "carry: matched lists after $b

Worker: merge"; fi
      echo "KEEP $b $(git rev-parse --short HEAD) ($w s)"
    else
      git reset -q --hard "$before"; echo "DROP $b: gate failed ($w s)"; dropped=1
    fi
  done
  if [ $DRY = 1 ]; then git reset -q --hard "$start"; echo "dry run: oras reset to $(git rev-parse --short HEAD)"; fi
  echo "NOT pushed"
  exit $dropped
} 2>&1 | tee "$LOG"
rc=$?
# keep Ghidra's drafts current: incremental redraft + autoport of what changed, in the background (tools/g6/redraft.sh)
if [ $DRY = 0 ] && grep -q '^KEEP ' "$LOG" && [ -z "$G6_NO_REDRAFT" ]; then
  nohup bash "$REPO/tools/g6/redraft.sh" >> "$LOGS/redraft.log" 2>&1 9>&- &   # 9>&-: do not inherit the merge lock (12-15: a redraft held it 20 min, 9 merges queued)
fi
exit $rc
