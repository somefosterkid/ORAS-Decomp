"""g6t1529: rule 2 of scope.py keeps its anchors when the function table joins a piece into the function before it"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import scope

SDK = lambda c: "sdk" if c == "sdk" else "online" if c == "online" else None


def run(anchors):
    order = [("code.bin", a) for a in (0x100, 0x200, 0x300, 0x400)]
    cls = {order[0]: ("sdk", "svc"), order[3]: ("online", "string")}
    for k in anchors:
        cls[k] = ("sdk", "library anchor")
    scope.between(sorted(set(order) | set(anchors)), cls, set(), SDK)
    return {a: cls.get(("code.bin", a), ("-",))[0] for a in (0x100, 0x200, 0x300, 0x400)}


def test_without_anchor():
    assert run([]) == {0x100: "sdk", 0x200: "-", 0x300: "-", 0x400: "online"}


def test_anchor_inside_a_joined_function():
    assert run([("code.bin", 0x350)]) == {0x100: "sdk", 0x200: "sdk", 0x300: "sdk", 0x400: "online"}


def test_anchor_file(tmp_path):
    p = tmp_path / "a.txt"
    p.write_text("# c\ncode.bin 00110718 # now inside 001106E4\n\n")
    assert scope.read_anchors(p) == {("code.bin", 0x110718)}
    assert scope.read_anchors(tmp_path / "none") == set()


if __name__ == "__main__":
    import tempfile
    test_without_anchor()
    test_anchor_inside_a_joined_function()
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d:
        test_anchor_file(Path(d))
    print("ok")
