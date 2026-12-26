"""mergeq gates the suspects of a failed batch last (g6t3988): made-up repos, fake gate; only the split order may change"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import io, json, os, subprocess, sys, tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mergeq

# rules: [[files that must ALL differ from "0", FAIL line]]; every passing tree is logged
GATE = """import json, os, subprocess, sys
rules = json.load(open(os.environ["FAKE_RULES"]))
fails = [l for fs, l in rules if all(os.path.exists(f) and open(f).read().strip().endswith("bad") for f in fs)]
tree = subprocess.run(["git", "rev-parse", "HEAD^{tree}"], capture_output=True, text=True).stdout.strip()
if not fails: open(os.environ["FAKE_PASSED"], "a").write(tree + "\\n")
for l in fails: print(l)
print("GATE full " + ("FAIL" if fails else "PASS"))
"""
BASE = {"include/a.h": '#include "deep.h"\n', "include/deep.h": "0\n", "src/a.cpp": '#include "a.h"\n', "src/b.cpp": "0\n",
        "src/c.cpp": "0\n", "src/d.cpp": "0\n", "tools/g6/thing.py": "0\n", "tools/g6/test_thing.py": "import thing\n",
        "config/as-rev2/matched.csv": "where,symbol,source,key\n0x1,f,src/a.cpp,k\n"}
LOST = "FAIL as-rev2: lost 0x1,f,src/a."


def sh(cwd, *a):
    return subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@t", "-C", cwd, *a], check=True,
                          capture_output=True, text=True).stdout.strip()


def put(root, files):
    for f, text in files.items():
        os.makedirs(os.path.dirname(root + "/" + f), exist_ok=True)
        with open(root + "/" + f, "w") as h:
            h.write(text)


def run(branches, rules):
    """branches: {name: {file: text}} -> (kept, groups gated, log)"""
    with tempfile.TemporaryDirectory() as t:
        r = t + "/r"
        os.makedirs(r)
        sh(r, "init", "-q", "-b", "oras")
        put(r, BASE); sh(r, "add", "-A"); sh(r, "commit", "-qm", "base")
        for b, files in branches.items():
            sh(r, "checkout", "-q", "-b", b, "oras"); put(r, files); sh(r, "add", "-A"); sh(r, "commit", "-qm", b)
        sh(r, "checkout", "-q", "oras")
        put(t, {"gate.py": GATE, "rules.json": json.dumps(rules), "passed": ""})
        os.environ.update(G6_GATE="%s %s/gate.py" % (sys.executable, t), FAKE_RULES=t + "/rules.json", FAKE_PASSED=t + "/passed")
        old = mergeq.WORK, mergeq.judge_review
        mergeq.WORK, mergeq.judge_review = r, lambda b: None
        log = io.StringIO()
        try:
            B = mergeq.Batch(log)
            B.settle(list(branches))
        finally:
            mergeq.WORK, mergeq.judge_review = old
            for k in ("G6_GATE", "FAKE_RULES", "FAKE_PASSED"):
                del os.environ[k]
        kept = [b for b in branches if B.verdict[b].startswith("KEEP")]
        assert set(B.verdict) == set(branches)
        # the final tree passed a full gate and holds exactly the kept branches
        if kept:
            assert sh(r, "rev-parse", "HEAD^{tree}") == open(t + "/passed").read().split()[-1]
        merged = sh(r, "log", "--format=%s", "oras").splitlines()
        assert sorted(m.split()[1] for m in merged if m.startswith("Merge ")) == sorted(kept)
        text = log.getvalue()
        gates = [l.split("branch(es) (")[1].split(")")[0].split() for l in text.splitlines() if l.startswith("gate over")]
        return kept, gates, text


A = '#include "a.h"\nbad\n'     # src/a.cpp keeps its include


def f(name, text="bad\n"):
    return {name: text}


GOOD = {"g1": f("src/b.cpp", "1\n"), "g2": f("src/c.cpp", "1\n")}


def test_one_bad_by_header():
    br = {"bad": f("include/deep.h"), **GOOD, "g3": f("src/d.cpp", "1\n")}
    kept, gates, log = run(br, [[["include/deep.h"], LOST]])
    assert kept == ["g1", "g2", "g3"]
    assert gates == [["bad", "g1", "g2", "g3"], ["g1", "g2", "g3"], ["bad"]], log


def test_two_bad():
    br = {"b1": f("src/a.cpp", A), **GOOD, "b2": f("include/deep.h")}
    kept, gates, log = run(br, [[["src/a.cpp"], LOST], [["include/deep.h"], LOST]])
    assert kept == ["g1", "g2"]
    assert gates == [["b1", "g1", "g2", "b2"], ["g1", "g2"], ["b1", "b2"], ["b1"], ["b2"]], log


def test_pair_fails_only_together():
    br = {"p": f("include/deep.h"), "q": f("src/b.cpp"), "g": f("src/c.cpp", "1\n")}
    kept, gates, log = run(br, [[["include/deep.h", "src/b.cpp"], LOST]])
    assert kept == ["q", "g"], log        # the suspect of the pair goes
    assert gates == [["p", "q", "g"], ["q", "g"], ["p"]], log


def test_no_suspect_halves():
    br = {**GOOD, "bad": f("src/d.cpp")}
    for line in ("FAIL gate broke", "FAIL config/as-rev2/matched.csv changed", "FAIL see /tmp/x/src/a.cpp.log"):
        kept, gates, log = run(br, [[["src/d.cpp"], line]])
        assert kept == ["g1", "g2"] and gates[1:3] == [["g1"], ["g2", "bad"]], log


def test_all_suspects_halves():
    br = {"x": f("src/a.cpp", A), "y": f("include/deep.h", "1\n")}
    kept, gates, log = run(br, [[["src/a.cpp"], LOST]])
    assert kept == ["y"] and gates == [["x", "y"], ["x"], ["y"]] and "suspects" not in log, log


def test_wrong_suspect():
    br = {"innocent": f("src/a.cpp", "1\n"), **GOOD, "bad": f("src/d.cpp")}
    kept, gates, log = run(br, [[["src/d.cpp"], LOST]])
    assert kept == ["innocent", "g1", "g2"]
    assert gates[:2] == [["innocent", "g1", "g2", "bad"], ["g1", "g2", "bad"]] and gates[-1] == ["innocent"], log


def test_new_row_and_tool_test():
    br = {"g1": GOOD["g1"], "bad": f("src/a.cpp", A), "g2": GOOD["g2"]}
    kept, gates, log = run(br, [[["src/a.cpp"], "FAIL or-rev2: new row 0x2 g does not match"]])
    assert kept == ["g1", "g2"] and "suspects" not in log, log      # 0x2 is in no ledger: halves
    br = {"g1": GOOD["g1"], "bad": {**f("src/a.cpp", A), "config/or-rev2/matched.csv": "where,symbol,source,key\n0x2,g,src/a.cpp,k\n"},
          "g2": GOOD["g2"]}
    kept, gates, log = run(br, [[["src/a.cpp"], "FAIL or-rev2: new row 0x2 g does not match"]])
    assert kept == ["g1", "g2"] and gates[1] == ["g1", "g2"], log
    for tool in ("tools/g6/thing.py", "tools/g6/test_thing.py"):
        br = {"bad": f(tool), **GOOD}
        kept, gates, log = run(br, [[[tool], f"FAIL tool test test_thing.py: FAILED (failures=1) test_x ({_G6_ROOT}/tmp/l.log)"]])
        assert kept == ["g1", "g2"] and gates == [["bad", "g1", "g2"], ["g1", "g2"], ["bad"]], log


if __name__ == "__main__":
    for n, fn in list(globals().items()):
        if n.startswith("test_") and n != "test_files":
            fn()
            print(n)
    print("ok")
