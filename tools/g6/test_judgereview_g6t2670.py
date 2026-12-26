#!/usr/bin/env python3
"""g6t2670: judgereview.py refuses a branch that changes a judging file without an independent review; mergeq DROPs it."""
import importlib.util, os, subprocess, sys, tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def more(jr, mq, repo, root, td, git, commit, branch, report, patch, lines):
    """g6t2677: the points of g6t2676's review."""
    changed = lines.replace("x10 = 10", "x10 = 11")
    git("checkout", "-q", "oras")
    git("reset", "-q", "--keep", "HEAD~2")      # drop the merge and the carry commit made above
    for n in ("carry", "regrule", "nopkeep", "meaning", "setflow", "difftax", "objcache", "leakscan", "tablecheck"):
        assert jr.JUDGING.match("tools/g6/%s.py" % n), n

    # a reviewed branch made with commit.py (blank line between Judge-Review and Worker)
    cp = repo / "tools/g6/commit.py"
    cp.write_text((HERE / "commit.py").read_text())
    (repo / "tools/g6/gate.sh").write_text("echo GATE quick PASS\n")
    (repo / "tools/g6/honesty.py").write_text("def check_text(*a):\n    return []\n")
    git("add", "-A")
    git("commit", "-q", "-m", "stub tools\n\nWorker: merge")
    branch("made", "tools/g6/bestof.py", "kept = 1\n")
    report("rev7", patch())
    (repo / "NEXT.txt").write_text("reviewed\n")
    r = subprocess.run([sys.executable, "-I", str(cp), "author", "NEXT.txt", "-m", "review\n\nJudge-Review: rev7"],
                       capture_output=True, text=True, env=dict(os.environ, GIT_CONFIG_NOSYSTEM="1"))
    assert r.returncode == 0, r.stdout + r.stderr
    assert "Judge-Review: rev7\n\nWorker: author" in git("log", "-1", "--format=%B")
    assert jr.check(repo, "oras") is None, jr.check(repo, "oras")

    # a git author is no reviewer, whatever the Worker lines say
    branch("authored", "tools/g6/regrule.py", "a = 1\n")
    report("t", patch())        # "t" = the author of every commit here
    commit(None, "", "review\n\nJudge-Review: t\n\nWorker: author")
    assert "is a Worker" in jr.check(repo, "oras")

    # cherry-picked change that oras has already: nothing left to review
    branch("picked")
    git("checkout", "-q", "oras")
    commit("src/o.cpp", "int o;\n", "move\n\nWorker: x")
    git("cherry-pick", "picked")
    git("checkout", "-q", "picked")
    assert jr.check(repo, "oras") is None, jr.check(repo, "oras")
    git("checkout", "-q", "oras")
    git("reset", "-q", "--keep", "HEAD~2")

    # renamed / copied judging files: the content at the new name is hashed
    for how in ("mv", "cp"):
        branch("ren_" + how, "src/%s.cpp" % how, "int b;\n")
        new = "tools/g6/hj_%s.py" % how
        if how == "mv":
            git("mv", "tools/g6/hand_judge.py", new)
        else:
            (repo / new).write_text(lines)
        git("add", "-A")
        git("commit", "-q", "-m", "move\n\nWorker: author")
        assert new in jr.changed(repo, "oras", "HEAD")[1], (how, jr.changed(repo, "oras", "HEAD"))
        one = patch()
        (repo / new).write_text(lines.replace("x3 = 3", "x3 = 4"))
        git("add", "-A")
        git("commit", "-q", "-m", "edit\n\nWorker: author")
        assert patch() != one, how

    # batch of three, one bad, with a mergeq.py that does not ask: the full gate refuses, the bisect drops only the bad one
    branch("good1", "src/g1.cpp", "int g1;\n")                       # normal branch
    branch("good2", "tools/g6/nopkeep.py", "n = 1\n")                 # reviewed judging branch
    report("rev8", patch())
    commit(None, "", "review\n\nJudge-Review: rev8\n\nWorker: author")
    branch("bad", "tools/g6/setflow.py", changed)
    gate = Path(td) / "fakegate.py"
    gate.write_text("import importlib.util, os, sys\nfrom pathlib import Path\n"
                    "sys.path.insert(0, %r)\n"
                    "import gate\n"
                    "gate.ROOT = Path.cwd()\n"
                    "if not gate.review_refused('full', sys.argv[sys.argv.index('--base') + 1]):\n"
                    "    print('GATE full PASS')\n" % str(HERE))
    os.environ["G6_GATE"] = "%s %s" % (sys.executable, gate)
    git("checkout", "-q", "-b", "mergeqS", "oras")
    mq.judge_review = lambda b: None
    b = mq.Batch(open(os.devnull, "w"))
    b.settle(["good1", "bad", "good2"])
    got = {k: v.split()[0] for k, v in b.verdict.items()}
    assert got == {"good1": "KEEP", "bad": "DROP", "good2": "KEEP"}, b.verdict
    assert "judge review" in b.verdict["bad"], b.verdict["bad"]
    assert not (repo / "tools/g6/setflow.py").exists() and (repo / "src/g1.cpp").exists()

    # a carry commit of the queue (config/scope.tsv, a direct commit) between merges is not asked
    tip = git("rev-parse", "oras")
    commit("config/scope.tsv", "b\n", "carry: matched lists after batch of 2\n\nWorker: merge")
    assert jr.check_merges(repo, tip) is None, jr.check_merges(repo, tip)


def main():
    jr = load("judgereview")
    with tempfile.TemporaryDirectory() as td:
        repo, root = Path(td) / "repo", Path(td) / "root"
        reports = root / "reports" / "judge_reviews"
        reports.mkdir(parents=True)
        os.environ["G6_ROOT"] = str(root)

        def git(*a):
            return subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@t", "-C", str(repo), *a],
                                  capture_output=True, text=True, check=True).stdout.strip()

        def commit(path, body, msg):
            if path:
                (repo / path).parent.mkdir(parents=True, exist_ok=True)
                (repo / path).write_text(body)
                git("add", "-A")
            git("commit", "-q", "--allow-empty", "-m", msg)

        def report(who, patch, verdict="accept", reviewer=None):
            (reports / (who + ".txt")).write_text("Reviewer: %s\nPatch: %s\nVerdict: %s\n" % (reviewer or who, patch, verdict))

        subprocess.run(["git", "init", "-q", "-b", "oras", str(repo)], check=True)
        lines = "".join("x%d = %d\n" % (i, i) for i in range(20))
        commit("tools/g6/hand_judge.py", lines, "base\n\nWorker: merge")

        def branch(name, path="tools/g6/hand_judge.py", body=None):
            git("checkout", "-q", "-b", name, "oras")
            commit(path, body or lines.replace("x10 = 10", "x10 = 11"), "change\n\nWorker: author")

        def refused(word):
            why = jr.check(repo, "oras", "HEAD")
            assert why and word in why, (word, why)

        def patch():
            mb, files = jr.changed(repo, "oras", "HEAD")
            return jr.patch_hash(repo, mb, "HEAD", files)

        branch("other", "src/a.cpp", "int a;\n")
        assert jr.check(repo, "oras") is None
        for p in ("config/scope.tsv", "config/as-rev2/functions.csv", "config/or-rev2/datamap.csv", "tools/match.py",
                  "tools/g6/regequal.py", "tools/g6/regcallers.py", "tools/g6/samesrc.py", "tools/g6/judgereview.py"):
            assert jr.JUDGING.match(p), p
        assert not jr.JUDGING.match("config/as-rev2/matched.csv") and not jr.JUDGING.match("config/as-rev2/carry.tsv")

        branch("b1")                                             # no trailer
        refused("no commit has a Judge-Review line")
        commit(None, "", "review\n\nJudge-Review: author\nWorker: author")      # own id
        report("author", patch())
        refused("is a Worker or the name")

        branch("b2")
        commit(None, "", "review\n\nJudge-Review: rev\nWorker: author")
        refused("no report")
        good = patch()
        report("rev", "0" * 64)                                  # report of another patch
        refused("needs exactly one line 'Patch:")
        report("rev", good, "reject")
        refused("Verdict")
        report("rev", good, reviewer="someone")
        refused("Reviewer")
        report("rev", good)
        assert jr.check(repo, "oras") is None
        (reports / "rev.txt").write_text("Reviewer: rev\nPatch: %s\nVerdict: accept\nVerdict: reject\n" % good)
        refused("Verdict")
        report("rev", good)
        commit("tools/g6/hand_judge.py", lines.replace("x10 = 10", "x10 = 12"), "after review\n\nWorker: author")
        refused("needs exactly one line 'Patch:")

        branch("b3")
        commit(None, "", "review\n\nJudge-Review: rev\nWorker: rev")
        report("rev", patch())
        refused("is a Worker or the name")

        branch("b4")
        commit("tools/g6/gate.py", "pass\n", "no worker")
        refused("names no Worker")

        # the reviewed patch still holds after oras moved in another part of the same file
        branch("b5")
        report("rev5", patch())
        commit(None, "", "review\n\nJudge-Review: rev5\nWorker: author")
        git("checkout", "-q", "oras")
        commit("tools/g6/hand_judge.py", "# new\n" + lines, "oras moves\n\nWorker: x")
        git("checkout", "-q", "b5")
        assert jr.check(repo, "oras") is None
        git("merge", "-q", "--no-edit", "oras")
        assert jr.check(repo, "oras") is None

        # the merge queue: refused branch is a DROP and HEAD stays, the reviewed one merges; a carry commit of the queue passes
        os.environ.update(G6_REPO=str(repo), G6_LOGS=str(root / "logs"))
        mq = load("mergeq")
        git("checkout", "-q", "oras")
        tip = git("rev-parse", "HEAD")
        b = mq.Batch(open(os.devnull, "w"))
        why = b.merge("b1")
        assert why and "judging files changed" in why and git("rev-parse", "HEAD") == tip, why
        assert b.merge("b5") is None
        commit("config/scope.tsv", "a\n", "carry: matched lists after batch of 1\n\nWorker: merge")
        assert b.merge("other") is None, "a branch after a carry commit"
        more(jr, mq, repo, root, td, git, commit, branch, report, patch, lines)
    print("test_judgereview_g6t2670: OK")


main()
