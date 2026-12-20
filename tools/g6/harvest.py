"""stale-branch harvest: matches in unmerged branches that oras does not have.

  python3 -I tools/g6/harvest.py list                 # every unmerged branch: commits ahead, added/modified src files
  python3 -I tools/g6/harvest.py land [BRANCH...]     # add the NEW src files of the stale branches to this worktree,
                                                      # record.py judges them on both games and writes the ledger rows

stale = not a g6t* worker branch (those are somebody's work in progress) and without a worktree of its own
(wt-<branch>) younger than a day. New files only: a file oras has (modified in the branch) is never overwritten,
it is listed for a human/worker ("modified"). pfarm branches' ledger line went to config/as-v1.4 (the record-path
bug): record.py rewrites the rows from the judge, the config/ part of a branch is never taken.
After landing: gate full, merge.sh, then tools/g6/wt_gc.py removes the harvested branches (they are merged
content-wise but not by ancestry: pass --harvested to wt_gc, see its docstring).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
REPO = Path(os.environ.get("G6_REPO", str(G6 / "oras")))


def git(*a, cwd=None):
    return subprocess.run(["git", *a], capture_output=True, text=True, cwd=cwd or REPO).stdout


def unmerged():
    return [b.strip().lstrip("+* ") for b in git("branch", "--no-merged", "oras").splitlines() if b.strip()]


def active(b):
    if b.startswith("pfarm"):          # permfarm's one-commit branches: the worktree is reused, the branch is a record
        return False
    if re.match(r"g6t\d+", b):
        return True
    wt = G6 / ("wt-" + b)
    return wt.exists() and time.time() - wt.stat().st_mtime < 86400


def files_of(b):
    added, modified = [], []
    for l in git("diff", "--name-status", f"oras...{b}", "--", "src", "include").splitlines():
        st, _, f = l.partition("\t")
        (added if st == "A" else modified).append(f)
    return added, modified


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else "list"
    want = sys.argv[2:]
    taken, srcs = {}, []
    for b in unmerged():
        added, modified = files_of(b)
        ahead = git("rev-list", "--count", f"oras..{b}").strip()
        stale = not active(b)
        if cmd == "list":
            print("%-12s ahead %-3s added %-3d modified %-3d %s" % (b, ahead, len(added), len(modified), "stale" if stale else "ACTIVE"))
            continue
        if not stale or (want and b not in want):
            continue
        for f in modified:
            print("harvest: %s modifies %s (oras has it): not taken" % (b, f))
        for f in added:
            if f.startswith("src/") and f.endswith(".cpp") and not (ROOT / f).exists() and f not in taken:
                subprocess.run(["git", "checkout", b, "--", f], cwd=ROOT, check=True)
                taken[f] = b
                srcs.append(f)
    if cmd == "land":
        print("harvest: %d new sources from %d branches" % (len(srcs), len(set(taken.values()))))
        if srcs:
            r = subprocess.run([sys.executable, "-I", str(ROOT / "tools/g6/record.py")] + srcs, cwd=ROOT)
            print("harvest: record.py exit", r.returncode)
            subprocess.run(["git", "add", "-A", "src", "config"], cwd=ROOT)
            # a source that did not match on as-rev2 is not kept: record.py reports it, drop it from the index
            out = subprocess.run(["git", "status", "--porcelain", "--", "config"], capture_output=True, text=True, cwd=ROOT).stdout
            print(out.strip()[:500])


if __name__ == "__main__":
    main()
