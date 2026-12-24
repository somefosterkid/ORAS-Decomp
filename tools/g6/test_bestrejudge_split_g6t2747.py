"""g6t2747: one draft that crashes the judge child must not take the other rows' results with it
(python3 tools/g6/test_bestrejudge_split_g6t2747.py)"""
import json
import sys
import types
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestrejudge


def fake_run(cmd, input="", **kw):
    wheres = [w for _, w in json.loads(input)]
    out = "" if "BAD" in wheres else json.dumps({w: ["differ", 1, 0, ""] for w in wheres})
    return types.SimpleNamespace(stdout=out, stderr="AttributeError: x" if not out else "", returncode=int(not out))


bestrejudge.subprocess.run = fake_run
rows = [(w, "/x/%s.cpp" % w) for w in ("a", "b", "c", "BAD", "d", "e", "f")]
got = bestrejudge.run_child(rows, "as-rev2")
assert sorted(got) == ["a", "b", "c", "d", "e", "f"], got
assert bestrejudge.run_child([("BAD", "/x/BAD.cpp")], "as-rev2") == {}
print("ok")
