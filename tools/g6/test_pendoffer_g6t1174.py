"""g6t1174: offers that wait for their header (pendoffer.py), merge.sh's default branch / DROP reason / pending hook,
and the merge gate's test selection (gate.affected_tests)."""
import io, os, shutil, subprocess, sys, tempfile, types
from contextlib import redirect_stdout
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import pendoffer


def sh(d, *a):
    return subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@t", "-C", str(d), *a], capture_output=True, text=True, check=True).stdout.strip()


def world():
    g6 = Path(tempfile.mkdtemp(prefix="t1174_"))
    repo, wt = g6 / "oras", g6 / "wt-w1"
    (repo / "include").mkdir(parents=True)
    (repo / "tools" / "g6").mkdir(parents=True)
    sh(repo, "init", "-q", "-b", "oras")
    (repo / "include" / "A.h").write_text("int a;\n")
    sh(repo, "add", "-A"); sh(repo, "commit", "-qm", "0")
    sh(repo, "worktree", "add", "-q", "-b", "w1", str(wt))
    os.environ.update(G6_ROOT=str(g6), G6_REPO=str(repo))
    return g6, repo, wt


def test_headers_on_oras():
    g6, repo, wt = world()
    (wt / "include" / "A.h").write_text("int a, b;\n")
    (wt / "include" / "New.h").write_text("int n;\n")
    assert pendoffer.add("M:0x1", "s", "t", "w1", wt, ["A.h", "New.h"], 3, 2) == "w1"
    e = pendoffer.entries(["w1"])[0][1]
    assert pendoffer.off_oras(e, repo) == ["include/A.h", "include/New.h"]
    (wt / "include" / "A.h").write_text("int a, b, c;\n")          # v1 recorded, v2 committed
    sh(wt, "add", "include/A.h"); sh(wt, "commit", "-qm", "1")
    sh(repo, "merge", "-q", "--no-ff", "-m", "m", "w1")
    assert pendoffer.off_oras(e, repo) == ["include/New.h"]        # never committed
    sh(wt, "add", "include/New.h"); sh(wt, "commit", "-qm", "2")
    assert pendoffer.off_oras(e, repo) == ["include/New.h"]        # committed, not merged
    sh(repo, "merge", "-q", "--no-ff", "-m", "m", "w1")
    assert pendoffer.off_oras(e, repo) == []
    shutil.rmtree(g6)


def test_run_offers_and_keeps_the_rest():
    g6, repo, wt = world()
    offered, logged = [], []
    bestof = types.ModuleType("bestof")
    bestof.flags_gap = lambda t: []
    bestof.judge = lambda items, tag: [(items[0][0], "error" if items[0][2] == "bad" else "differ", 5, 8, items[0][2])]
    bestof.ALIGNED = {("R:0x1", "good"): 1, ("R:0x1", "worse"): 4}
    bestof._key = lambda t: t
    bestof.table = lambda: {"R:0x1": {"diffs": "9", "aligned": "7"}, "R:0x2": {"diffs": "9", "aligned": "7"}}
    bestof.REASONS, bestof.LOCK_WAIT = {}, {}
    bestof.offer = lambda rows, origin: offered.append((rows[0][4], origin)) or 1
    hj = types.ModuleType("hand_judge")
    hj.compile_log = lambda t: "x.cpp(1): Error: boom"
    hj.honest_refusal = lambda t, k: ""
    hj.new_scope_row = lambda w: False
    hj.refusal_reason = lambda w, t: ""
    hj.offer_line = lambda ok, *a: "OFFER ACCEPTED"
    hj.log = logged.append
    sys.modules.update(bestof=bestof, hand_judge=hj)
    for where, text in (("R:0x1", "worse"), ("R:0x1", "good"), ("R:0x2", "bad")):
        pendoffer.add(where, "s", text, "a1", wt, [], 5, 4 if text == "worse" else 1)
    out = io.StringIO()
    with redirect_stdout(out):
        r = pendoffer.run(["w1"])
    for m in ("bestof", "hand_judge"):
        del sys.modules[m]
    assert r == (1, 0, 1) and offered == [("good", "hand_a1")], (r, offered)
    assert [e["where"] for _, e in pendoffer.entries()] == ["R:0x2"], out.getvalue()
    assert "R:0x1 OFFER ACCEPTED" in out.getvalue() and "boom" in out.getvalue()
    assert pendoffer.run(["other"]) == (0, 0, 0)
    shutil.rmtree(g6)


def test_merge_default_branch_drop_reason_and_pending_hook():
    g6, repo, wt = world()
    (repo / "tools" / "g6" / "pendoffer.py").write_text("import sys\nprint('STUB', *sys.argv[1:])\n")
    sh(repo, "add", "-A"); sh(repo, "commit", "-qm", "stub")
    gate = g6 / "gate.sh"
    env = dict(os.environ, G6_LOGS=str(g6 / "logs"), G6_GATE="bash %s" % gate, G6_NO_STAGE="1")
    env.update({"G6_NO_" + n: "1" for n in ("REAPER", "RERUN", "RERUN_FIXERS", "TWINTRIG", "REDRAFT", "REOFFER_REFUSED",
                                            "HEADERREJUDGE", "REDRAFT_CHANGED", "GHIDRAVAR", "DTORDRAFT")})
    env.pop("G6_NO_BATCH", None)
    merge = lambda d: subprocess.run([sys.executable, str(HERE / "mergeq.py")], cwd=d, env=env, capture_output=True, text=True)
    (g6 / "logs").mkdir()
    (wt / "x.txt").write_text("1\n")
    sh(wt, "add", "-A"); sh(wt, "commit", "-qm", "x")
    gate.write_text("echo 'FAIL the failing line'; echo tail; echo GATE full FAIL\n")
    r = merge(wt)
    assert r.returncode == 1 and "  FAIL the failing line" in r.stdout and "STUB list w1" in r.stdout, r.stdout + r.stderr
    gate.write_text("echo GATE full PASS\n")
    r = merge(wt)
    assert r.returncode == 0 and "KEEP w1" in r.stdout and "STUB run w1" in r.stdout, r.stdout + r.stderr
    r = merge(repo)
    assert r.returncode == 2 and "usage" in r.stdout
    shutil.rmtree(g6)


def test_gate_selects_importers():
    import gate
    d = Path(tempfile.mkdtemp(prefix="t1174_"))
    (d / "tools" / "g6").mkdir(parents=True)
    w = lambda n, t: (d / "tools" / "g6" / n).write_text(t)
    w("base.py", "x = 1\n")
    w("mid.py", "import base\n")
    w("talker.py", "s = 'base.py'\n")
    w("test_direct.py", "from mid import y\n")
    w("test_loader.py", "_load('base')\n")
    w("test_path.py", "spec_from_file_location('t', HERE / 'mid.py')\n")
    w("test_other.py", "import talker\n")
    got = {Path(t).name for t in gate.affected_tests({"tools/g6/base.py"}, d)}
    assert got == {"test_direct.py", "test_loader.py", "test_path.py"}, got
    assert gate.affected_tests({"src/x.cpp"}, d) == set()
    shutil.rmtree(d)


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
            print("ok", n)
