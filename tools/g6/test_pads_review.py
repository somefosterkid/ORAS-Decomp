#!/usr/bin/env python3
"""padding rule: padded drafts stay refused (a call in a comment or a class array proves nothing); a callee address outside the
image proves nothing and does not end the process."""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof
import localsize
import stackagg

SRC = "void f()\n{\n    %s buf[%d];\n    %s\n    buf[0] = 0;\n}\n"


def main():
    real = stackagg.game_extent
    assert localsize.reached(SRC % ("s32", 8, "sub_FFFFFFF0(1, buf);"), "buf") == 0, "outside the image: nothing proven"
    stackagg.game_extent = lambda callee, i: 4096
    with tempfile.TemporaryDirectory() as td:
        p = Path(td) / "k.cpp"
        old = {"path": str(p)}
        for label, typ, call, padded in (("real call", "s32", "sub_00100000(buf);", False),
                                         ("no call", "s32", ";", True),
                                         ("call in a line comment", "s32", "// sub_00100000(buf);", True),
                                         ("call in a block comment", "s32", "/* sub_00100000(buf); */", True),
                                         ("class array", "Unk_00100000", "sub_00100000(buf);", True)):
            p.write_text(SRC % (typ, 1, call), encoding="utf-8")
            n = 64 if typ.startswith("Unk") else 8
            assert bestof.pads(old, SRC % (typ, n, call)) == padded, label
    stackagg.game_extent = real
    print("ok")


main()
