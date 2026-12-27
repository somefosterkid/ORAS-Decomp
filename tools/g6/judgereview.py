#!/usr/bin/env python3
"""tools/g6/judgereview.py: a branch that changes a judging file needs an independent review (gate and merge queue).

  judgereview.py hash [--base REF] [--branch REF]     the judging files of the branch and the patch hash (for the reviewer)
  judgereview.py check [--base REF] [--branch REF]    exit 1 and a FAIL line when the merge would be refused
(base: default oras; branch: default HEAD)

Needed, when base...branch changes a file of JUDGING:
1. a commit of the branch with a line "Judge-Review: <id of the reviewing agent>";
2. the id is no Worker or git author of any commit of the branch, nor the branch's name; each commit changing a judging file names its Worker;
3. $G6_ROOT/reports/judge_reviews/<id>.txt (written by the reviewer, outside the repo) with exactly one line of each:
     Reviewer: <id>
     Patch: <the hash printed by "judgereview.py hash" for what was reviewed>
     Verdict: accept
The hash covers the diff of the judging files only (line numbers and blob ids left out), so the trailer commit, other files and
a later merge of oras elsewhere in those files keep it; any change of the reviewed lines or their context needs a new review.
Files identical to base are left out (cherry-picks already there). A renamed or copied judging file counts under its new name
too. The full gate on oras / mergeqS asks this for each first-parent merge; direct commits there are not asked."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib, os, re, subprocess, sys

# THE list of judging files (repo paths). Add here, nowhere else.
JUDGING = re.compile(r"""^(?:
      tools/(?:g6/)?(?:gamemeaning|bestof|honest|honesty|calltax|regfix|aligned|match|functable|tablestore|behave|behaverule
                      |rankkey|keptbroke|gate|mergeq|hand_judge|datamap|remap|judgereview
                      |gotoclean|flowast|carry|regrule|nopkeep|meaning|setflow|difftax|objcache|leakscan|tablecheck|localtype
                      |importmap|ccserver|ccbatch|regequal|regcallers|samesrc|argsrc)\.py
    | tools/g6/(?:gate\.sh|merge\.sh|merge_serial\.sh|gate_tests_skip\.txt)
    | config/(?:[^/]+/)?scope\.tsv
    | config/[^/]+/(?:functions\.csv|datamap\.csv|map\.csv|remap[^/]*)
)$""", re.X)
ID = re.compile(r"[A-Za-z0-9_-][A-Za-z0-9_.-]*")


def git(repo, *a):
    r = subprocess.run(["git", "-C", str(repo), *a], capture_output=True)
    if r.returncode:        # never pass because git failed
        raise RuntimeError("judgereview: git %s: %s" % (a[0], r.stderr.decode(errors="replace").strip()[-200:]))
    return r.stdout


def text(repo, *a):
    return git(repo, *a).decode(errors="replace")


def changed(repo, base, branch):
    """(merge base, judging files the branch changes that still differ from base)"""
    mb = text(repo, "merge-base", base, branch).strip()
    out = iter(text(repo, "diff", "--name-status", "-z", "-M", "-C", "--find-copies-harder", "-l0", mb, branch).split("\0"))
    files = set()
    for status in out:
        if not status:
            continue
        paths = [next(out) for _ in range(2 if status[0] in "RC" else 1)]
        if any(JUDGING.match(p) for p in paths):
            files.add(paths[-1])      # the new name, also when only the old one is a judging file
            if status[0] == "R" and JUDGING.match(paths[0]):
                files.add(paths[0])
    differ = set(text(repo, "diff", "--name-only", "-z", "--no-renames", base, branch).split("\0"))
    return mb, sorted(files & differ)


def patch_hash(repo, mb, branch, files):
    d = git(repo, "--literal-pathspecs", "diff", "--no-renames", "--no-color", "--no-ext-diff", "--no-textconv", "--binary",
            "--diff-algorithm=myers", "--unified=3", "--src-prefix=a/", "--dst-prefix=b/", mb, branch, "--", *files)
    keep = [b"@@" if l.startswith(b"@@") else l for l in d.split(b"\n") if not l.startswith(b"index ")]
    return hashlib.sha256(b"\n".join(keep)).hexdigest()


def report_problem(reviewer, want):
    path = os.path.join(os.environ.get("G6_ROOT", f"{_G6_ROOT}"), "reports", "judge_reviews", reviewer + ".txt")
    try:
        with open(path, encoding="utf-8", errors="replace") as f:
            lines = f.read().splitlines()
    except OSError:
        return "no report %s" % path
    for key, value in (("Reviewer", reviewer), ("Patch", want), ("Verdict", "accept")):
        got = [l[len(key) + 1:].strip() for l in lines if l.startswith(key + ":")]
        if got != [value]:
            return "report %s: needs exactly one line '%s: %s', has %s" % (path, key, value, got or "none")
    return None


def check(repo, base, branch="HEAD", name=None):
    """None when the branch may go on, else why it is refused."""
    mb, files = changed(repo, base, branch)
    if not files:
        return None
    rng = base + ".." + branch
    if name is None:
        name = text(repo, "rev-parse", "--abbrev-ref", branch).strip() or branch
    workers = {w.lower() for w in re.findall(r"Worker:[ \t]*(%s)" % ID.pattern, text(repo, "log", "--format=%B", rng))}
    workers |= {w.rstrip(".") for w in workers} | {name.lower(), name.lower().rsplit("/", 1)[-1]}
    for l in text(repo, "log", "--format=%an%n%ae", rng).lower().split("\n"):      # nor may a commit's author review it
        workers.add(l.split("@")[0].strip())
    head = "judging files changed (%s%s)" % (", ".join(files[:3]), " +%d more" % (len(files) - 3) if len(files) > 3 else "")
    for h in text(repo, "log", "--no-merges", "--format=%H", rng, "--", *files).split():
        if not re.search(r"Worker:[ \t]*" + ID.pattern, text(repo, "log", "-1", "--format=%B", h)):
            return "%s: commit %s changes one and names no Worker" % (head, h[:9])
    # by line, not git's trailer block: commit.py puts a blank line before "Worker:"
    ids = sorted(set(re.findall(r"(?m)^Judge-Review:[ \t]*(\S.*?)[ \t\r]*$", text(repo, "log", "--format=%B", rng))))
    want = patch_hash(repo, mb, branch, files)
    how = "; independent review needed (patch hash %s, see tools/g6/judgereview.py)" % want
    if not ids:
        return head + ": no commit has a Judge-Review line" + how
    why = []
    for i in ids:
        if not ID.fullmatch(i):
            why.append("'%s' is no agent id" % i[:40])
        elif i.lower() in workers:
            why.append("reviewer %s is a Worker or the name of this branch" % i)
        else:
            p = report_problem(i, want)
            if not p:
                return None
            why.append(p)
    return head + ": " + "; ".join(why) + how


def check_merges(repo, base, head="HEAD"):
    """check() for each first-parent merge in base..head (the merge queue's branches), whatever mergeq.py did before."""
    for m in text(repo, "rev-list", "--first-parent", "--merges", "--reverse", base + ".." + head).split():
        subject = text(repo, "log", "-1", "--format=%s", m)
        named = re.match(r"Merge (\S+) into oras$", subject.strip())
        why = check(repo, m + "^1", m + "^2", name=named.group(1) if named else None)
        if why:
            return "merge %s (%s): %s" % (m[:9], subject.strip()[:60], why)
    return None


def main():
    a = sys.argv[1:]
    opt = lambda k, d: a[a.index(k) + 1] if k in a else d
    if not a or a[0] not in ("hash", "check"):
        print(__doc__)
        return 2
    base, branch = opt("--base", "oras"), opt("--branch", "HEAD")
    if a[0] == "check":
        why = check(".", base, branch)
        print("FAIL judge review: " + why if why else "judge review: ok")
        return 1 if why else 0
    mb, files = changed(".", base, branch)
    print("\n".join(files))
    print("Patch: " + patch_hash(".", mb, branch, files) if files else "no judging file changed")
    return 0


if __name__ == "__main__":
    sys.exit(main())
