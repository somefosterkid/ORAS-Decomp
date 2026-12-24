import subprocess
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import honesty


def tree(tmp_path):
    (tmp_path / "include").mkdir()
    (tmp_path / "src").mkdir()
    (tmp_path / "include" / "a.h").write_text("class Foo {\n};\nvoid f_1(int);\nvoid f_2(int);\nvoid f_3(int);\nvoid f_4(int);\nvoid f_5(int);\n#ifdef AAA\n#endif\n")
    for c in (["init", "-q"], ["add", "."]):
        subprocess.run(["git", *c], cwd=tmp_path, check=True)


TEXT = "".join('extern "C" void f_%d(int);\n' % i for i in range(1, 6)) + "class Foo {\n};\n"


def test_index_gives_the_same_verdicts_and_follows_the_tree(tmp_path, monkeypatch):
    tree(tmp_path)
    shm = tmp_path / "shm"
    shm.mkdir()
    monkeypatch.setattr(honesty, "ROOT", tmp_path)
    monkeypatch.setattr(honesty, "SHARED_DIR", shm)
    monkeypatch.setattr(honesty, "SHARED_AFTER", 10 ** 9)
    plain = honesty.check_text(TEXT, "src/x.cpp")
    assert plain and not list(shm.iterdir())
    monkeypatch.setattr(honesty, "SHARED_AFTER", 1)
    assert honesty.check_text(TEXT, "src/x.cpp") == plain and len(list(shm.iterdir())) == 1
    assert honesty.check_text(TEXT, "src/x.cpp") == plain      # read back from the file
    (tmp_path / "include" / "a.h").write_text("int unrelated;\n")
    fresh = honesty.check_text(TEXT, "src/x.cpp")
    monkeypatch.setattr(honesty, "SHARED_AFTER", 10 ** 9)
    assert fresh == honesty.check_text(TEXT, "src/x.cpp") and fresh != plain


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
