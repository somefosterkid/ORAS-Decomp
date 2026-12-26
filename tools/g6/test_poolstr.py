#!/usr/bin/env python3
"""python3 tools/g6/test_poolstr.py: literals of the own pool in place of data names (no compiler, no game data)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import poolstr as P  # noqa: E402


def words(b):
    b += bytes(-len(b) % 4)
    return [int.from_bytes(b[k:k + 4], "little") for k in range(0, len(b), 4)]


add = (0xE28F1004).to_bytes(4, "little") + bytes(8)     # add r1, pc, #4
W, N = words(add + "Match".encode("utf-16le") + bytes(8)), words(add + b"font.bin\0")
HEAD = '#include "types.h"\n'
D = HEAD + 'extern int data_%s;\nextern "C" void sub_9(int *, Obj *);\nvoid f(int *p) {\n    sub_9(p, (Obj *)&data_%s);\n}\n'
want = HEAD + 'extern "C" void sub_9(int *, const wchar_t *);\nvoid f(int *p) {\n    sub_9(p, L"Match");\n}\n'
assert [t for _, t in P.variants(D % (("0000100C",) * 2), W, 0x1000, ())] == [want]
assert [t for _, t in P.variants(D % (("0061004D",) * 2), W, 0x1000, ())] == [want]                # the text read as an address
assert [t for _, t in P.variants(D % (("0000200C",) * 2), W, 0x1000, (0x2000,))] == [want]         # the other version's address
assert '"font.bin"' in P.variants(D % (("0000100C",) * 2), N, 0x1000, ())[0][1]
L = HEAD + "extern int data_0000100C;\nvoid f(int *p) {\n    int *v;\n    v = &data_0000100C;\n    g(v);\n}\n"
assert "    const char *v;\n    v = \"font.bin\";" in P.variants(L, N, 0x1000, ())[0][1]
# refused: no add points there, the name is read as a value or written, an address of three printable bytes
assert P.variants(D % (("00001010",) * 2), W, 0x1000, ()) == []
assert P.variants(HEAD + "extern int data_0000100C[];\nint f() {\n    return data_0000100C[1];\n}\n", W, 0x1000, ()) == []
assert P.variants(HEAD + "extern int data_0000100C;\nvoid f() {\n    data_0000100C = 1;\n}\n", W, 0x1000, ()) == []
assert P.literal(b"\x74\x65\x5d\0\xff\xff\0\0") == '"te]"' and P.literal(b"\x74\x65\x01\0") is None
assert P.literal("\u30d2%s".encode("utf-16le") + bytes(2)) == 'L"\\x30d2%s"'
print("test_poolstr: ok")
