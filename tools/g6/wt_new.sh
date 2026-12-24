#!/bin/bash
# tools/g6/wt_new.sh ID: worktree $G6_ROOT/wt-ID on branch ID (from oras), sharing the dumps
# (orig/), the toolchain, the object cache and the judge's result cache. seconds, no rebuild.
set -e
ID=${1:?usage: wt_new.sh ID}
[ $# -le 1 ] || { echo "wt_new: takes only ID (no start commit: the branch starts at oras; merge a commit into the worktree afterwards)" >&2; exit 2; }
R=${G6_ROOT:-$(cd "$(dirname "$0")/../../.." && pwd)}; REPO=${G6_REPO:-$R/oras}; WT=$R/wt-$ID
case "${ID}" in *[!A-Za-z0-9_.-]*|"") echo "wt_new: bad ID ${ID}: letters, digits, _ . - only" >&2; exit 2;; esac
[ -e "${REPO}/.git" ] || { echo "wt_new: ${REPO} is not the oras checkout (set G6_REPO). From any directory run: bash tools/g6/wt_new.sh ID" >&2; exit 2; }
t=$(date +%s.%N)
if [ ! -e "$WT/.git" ]; then
  if git -C "$REPO" rev-parse -q --verify "refs/heads/$ID" >/dev/null; then git -C "$REPO" worktree add -q "$WT" "$ID"
  else git -C "$REPO" worktree add -q -b "$ID" "$WT" oras; fi
fi
ln -sfn "$(readlink -f "$REPO/orig")" "$WT/orig"
ln -sfn "$(readlink -f "$REPO/toolchain")" "$WT/toolchain"
mkdir -p "$R/cache/build"; [ -e "$WT/build" ] || ln -sfn "$R/cache/build" "$WT/build"
# g6t250: no "git config user.name" here: repo config is shared by every worktree (it renamed other agents' commits);
# commit with git -c user.name=ID -c user.email=ID@gen6.local or GIT_AUTHOR_NAME/GIT_COMMITTER_NAME instead.
mkdir -p "$R/tmp/$ID" || true
printf 'wt_new %s: %s (%.2f s)\n' "$ID" "$WT" "$(echo "$(date +%s.%N) - $t" | bc)"
