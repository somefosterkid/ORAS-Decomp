#!/usr/bin/env python3
"""ownpool: literal forms and the text edits (no game image needed)"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import ownpool as P


class Image:
    def __init__(self, words):
        self.words = words

    def word(self, at):
        return self.words[at]


def main():
    assert P.float_literal(0x3F800000) == "1.0f"
    assert P.float_literal(0xBEAF1D44) == "(-0.342020154f)"
    assert P.float_literal(0x7FC00000) is None
    src = 'extern float data_00001000;\nextern "C" u8 data_005A0000[];\nvoid f() { g(data_00001000); }\n'
    assert P.decls(src, "data_00001000")[:2] == ("float", False)
    assert P.decls(src, "data_005A0000")[:2] == ("u8", True)
    im = Image({0x1000: 0x40000000})
    assert P.constant(src, im, "float", False, 0x1000, ("vldr", "0x40000000", "")) == ("2.0f", "")
    assert P.constant(src, im, "int", False, 0x1000, ("ldr", "0x40000000", "")) == ("0x40000000", "")
    # a symbol in the pool: only a pointer can take it (no int/pointer cast)
    assert P.constant(src, im, "int", False, 0x1000, ("ldr", "data_005A0000", "")) is None
    assert P.constant(src, im, "u8 *", False, 0x1000, ("ldr", "data_005A0000", "")) == ("(u8 *)data_005A0000", "")
    assert P.constant(src, im, "u8 *", False, 0x1000, ("ldr", "data_005A0004", ""))[1] == 'extern "C" u8 data_005A0004[];\n'
    cro = Image({0x1000: 0})
    cro.name = "DllX.cro"
    assert P.constant(src, cro, "int", False, 0x1000, ("ldr", None, "")) is None
    assert P.constant(src, cro, "float", False, 0x1000, ("vldr", None, "")) == ("0.0f", "")
    edit = ("a", lambda t: t.replace("x", "y"), "")
    bad = ("b", lambda t: None, "")
    assert [v for v in P.variants("x", [edit, bad])] == [("y", 1)]
    print("test_ownpool OK")


if __name__ == "__main__":
    main()
