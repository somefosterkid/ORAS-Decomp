"""g6t1149: the merge gate (gate.py full) runs the header checks of gate quick (g6t1147's second Unk_Curve got merged)."""
import inspect
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import gate


def sh(d, *a):
    subprocess.run(["git", "-C", str(d), "-c", "user.name=t", "-c", "user.email=t@t", *a], check=True, capture_output=True)


with tempfile.TemporaryDirectory() as t:
    d = Path(t)
    (d / "include").mkdir()
    (d / "include" / "a.h").write_text("struct Unk_T1149 { int m_00; };\n")
    sh(d, "init", "-q")
    sh(d, "add", "-A")
    sh(d, "commit", "-qm", "base")
    gate.ROOT = d
    assert gate.header_checks("HEAD", set(), strict=False)[0] == []
    (d / "include" / "b.h").write_text("struct Unk_T1149 { int m_00; };\n")
    sh(d, "add", "-A")
    sh(d, "commit", "-qm", "second definition")
    fails = gate.header_checks("HEAD~1", {"include/b.h"}, strict=False)[0]
    assert any(f.startswith("onedef: Unk_T1149") for f in fails), fails
    # a duplicate that was already in oras does not block an unrelated merge, but is still shown
    fails, warns, _ = gate.header_checks("HEAD", {"src/x.cpp"}, strict=False)
    assert fails == [] and any("Unk_T1149" in w for w in warns), (fails, warns)
    # quick (strict) keeps failing on it
    assert gate.header_checks("HEAD", set(), strict=True)[0]

assert "header_checks(" in inspect.getsource(gate.full)
assert "header_checks(" in inspect.getsource(gate.quick)
print("ok")
