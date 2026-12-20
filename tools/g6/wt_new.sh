#!/bin/bash
# tools/g6/wt_new.sh ID: worktree $G6_ROOT/wt-ID on branch ID (from oras), sharing the dumps
# (orig/), the toolchain, the object cache and the judge's result cache. seconds, no rebuild.
set -e
ID=${1:?usage: wt_new.sh ID}
R=${G6_ROOT:-$(cd "$(dirname "$0")/../../.." && pwd)}; REPO=${G6_REPO:-$R/oras}; WT=$R/wt-$ID
case "${ID}" in *[!A-Za-z0-9_.-]*|"") echo "wt_new: bad ID ${ID}: letters, digits, _ . - only" >&2; exit 2;; esac
[ -e "${REPO}/.git" ] || { echo "wt_new: ${REPO} is not the oras checkout (set G6_REPO). From any directory run: bash tools/g6/wt_new.sh ID" >&2; exit 2; }
t=$(date +%s.%N)
if [ ! -d "$WT" ]; then
  if git -C "$REPO" rev-parse -q --verify "refs/heads/$ID" >/dev/null; then git -C "$REPO" worktree add -q "$WT" "$ID"
  else git -C "$REPO" worktree add -q -b "$ID" "$WT" oras; fi
fi
ln -sfn "$(readlink -f "$REPO/orig")" "$WT/orig"
ln -sfn "$(readlink -f "$REPO/toolchain")" "$WT/toolchain"
mkdir -p "$R/cache/build"; [ -e "$WT/build" ] || ln -sfn "$R/cache/build" "$WT/build"
# g6t250: no "git config user.name" here: repo config is shared by every worktree (it renamed other agents' commits);
# commit with git -c user.name=ID -c user.email=ID@gen6.local or GIT_AUTHOR_NAME/GIT_COMMITTER_NAME instead.
printf 'wt_new %s: %s (%.2f s)\n' "$ID" "$WT" "$(echo "$(date +%s.%N) - $t" | bc)"
echo "rules: run EVERYTHING under nice -n 19 (nice -n 19 python3 ...); never leave a background scout running after your last command (reaper.py kills leftovers of landed worktrees and lists >2 h nice-0 python)."
echo "WORKTREE: $WT  (put 'cd $WT' and 'export G6_AGENT=$ID' at the top of EVERY shell script). Never run tools or edit files in $REPO: dirty main = merge refused (g6t589, g6t592). hand_judge/bucketrun refuse to run from the main checkout when G6_AGENT is set."
