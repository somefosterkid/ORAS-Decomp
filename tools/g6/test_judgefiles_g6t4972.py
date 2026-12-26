"""g6t4972: marker in the aligned cache key, judge child functions in the fingerprint, extern "C" blocks of headers, a file's own noai set"""
import sys
from pathlib import Path
from types import SimpleNamespace
from unittest import mock

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import aligned
import hand_judge
import honesty
import judgefp
import judgereview
import match


def test_marker_in_key():
    image, ours, game = SimpleNamespace(name="code.bin", version="t"), ("call", "g6t4972_name"), ("call", 0x100000)
    with mock.patch.object(aligned, "is_wrong", side_effect=lambda *a: "g6t4972_name" not in match._marks), mock.patch.dict(match._marks, clear=True):
        assert aligned._wrong(image, ours, [game]) == {game}
        match._marks["g6t4972_name"] = ("code.bin", 0x100000)
        assert not aligned._wrong(image, ours, [game]), "the answer for a file without the marker was used"
        match._marks.clear()
        assert aligned._wrong(image, ours, [game]) == {game}


def test_judge_files():
    t = judgefp.judge_text(Path(__file__).resolve().parents[2])
    assert "def _children(" in t and "def _judge_children(" in t
    for n in ("importmap", "ccserver", "ccbatch"):
        assert judgereview.JUDGING.match("tools/g6/%s.py" % n)
    assert not judgereview.JUDGING.match("tools/g6/ccbatcher.py")


def test_extern_c_block():
    text = 'class A { void in_class(); };\nextern "C" {\nvoid f_one(int);\ninline int g() { h_local(1); return 0; }\n}\n'
    with mock.patch.object(honesty, "proto_headers", side_effect=lambda n, r: ["include/other.h"]), mock.patch.object(honesty, "class_files", return_value=[]):
        got = honesty.check_text(text, "include/x.h")
        assert len(got) == 1 and "f_one" in got[0], got
        assert not honesty.check_text(text, "src/x.cpp")


def test_own_noai():
    b = hand_judge.bestof
    with mock.patch.object(b, "get", return_value=None), mock.patch.object(b, "flags_gap", return_value=[]):
        for own in ("noai", "fpregNoai"):
            assert hand_judge.allowed_sets("0x1", "//@flags: %s\nint f();\n" % own)[-1] == own
        assert hand_judge.allowed_sets("0x1", "int f();\n") == [None, *hand_judge.FLAGSETS]
        assert hand_judge.allowed_sets("0x1", "//@flags: Os\nint f();\n") == [None, *hand_judge.FLAGSETS]


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
