"""g6t1206: small tool bugs from the lesson files"""
import subprocess, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import hand_judge
import landlint_proto
import playbook
import regtrace

assert regtrace.all_errors([dict(cls="error:FileNotFoundError:x"), dict(cls="error:FileNotFoundError:x")]) == "error:FileNotFoundError:x"
assert regtrace.all_errors([dict(cls="error:a"), dict(cls="")]) == "" and regtrace.all_errors([]) == ""
r = subprocess.run([sys.executable, "-I", str(HERE / "regtrace.py"), "fix", "--help"], capture_output=True, text=True, timeout=60)
assert r.returncode == 0 and "regtrace" in r.stdout and "rows," not in r.stdout, r.stdout[-300:]
lg = 'a.cpp", line 3: Warning:  #177-D: variable "xo_r0" was declared but never referenced'
assert hand_judge.hack_line(["dummy"], lg) == "HACK: dummy (unused xo_r0)"
assert hand_judge.hack_line(["goto"], lg) == "HACK: goto"
assert len(landlint_proto.calls("x = f\n            (a,b);\n", "f")) == 1

# a form proven by 2+ agents comes before a one-agent form, whatever the file order
import tempfile
with tempfile.TemporaryDirectory() as td:
    k = Path(td) / "k.tsv"
    k.write_text("id\tregex\tadvice\none\tzz\tonly one (g6t1).\ntwo\tzz\tboth (g6t1, g6t2).\n")
    assert [h.split(":")[0] for h in playbook.key_hits("zz", keys=k)] == ["two", "one"]
print("OK")
