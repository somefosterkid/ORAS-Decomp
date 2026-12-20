"""g6t887: gate quick flags a staged/tracked source that includes an untracked header (the merge tree would not compile)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util, subprocess, sys, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def _gate():
    spec = importlib.util.spec_from_file_location("t887_gate", str(HERE / "gate.py"))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m


def _repo():
    d = Path(tempfile.mkdtemp(dir=f"{_G6_ROOT}/tmp"))
    run = lambda *a: subprocess.run(["git", "-C", str(d), "-c", "user.name=t", "-c", "user.email=t@t", *a], capture_output=True, text=True)
    run("init", "-q")
    (d / "src").mkdir(); (d / "include").mkdir()
    (d / "src" / "a.cpp").write_text('#include "h.h"\n')
    (d / "include" / "h.h").write_text("int x;\n")
    return d, run


def test_untracked_header_of_staged_source():
    g = _gate(); d, run = _repo()
    g.ROOT = d
    run("add", "src/a.cpp")
    assert g.untracked_includes({"src/a.cpp": {"include/h.h"}}, {"src/a.cpp"}), "staged source + untracked header must be flagged"
    run("add", "include/h.h")
    assert not g.untracked_includes({"src/a.cpp": {"include/h.h"}}, {"src/a.cpp"})


def test_nothing_staged_is_not_flagged():
    g = _gate(); d, run = _repo()
    g.ROOT = d
    assert not g.untracked_includes({"src/a.cpp": {"include/h.h"}}, {"src/a.cpp"})


if __name__ == "__main__":
    test_untracked_header_of_staged_source(); test_nothing_staged_is_not_flagged(); print("ok")
