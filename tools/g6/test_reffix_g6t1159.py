"""g6t1159: reffix.py names, candidate texts and the vtable rule"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import reffix as R


class Img:
    def __init__(self, name):
        self.name = name


def test_names():
    assert R.source_name("_Z23sub_DllBattle_00000190v") == "sub_DllBattle_00000190"
    assert R.raw_addr("sub_0014e348") == 0x14E348
    assert R.raw_addr("sub_main_0014E380") == 0x14E380
    assert R.raw_addr("strcmp") is None
    assert R.program(Img("DllBattle")) == R.program(Img("DllBattle.cro")) == "DllBattle"
    assert R.program(Img("code.bin")) is None


def test_cause():
    im = Img("code.bin")
    assert R.cause(im, "call", "sub_0014e348", ("X", 0x14E348), 0x14E380).startswith("rev2 address")
    assert R.cause(im, "call", "sub_00100000", ("X", 0x14E348), 0x14E380) == "wrong callee"
    assert R.cause(im, "pool", "data_00100000", ("X", 0x14E348), 0x14E380) == "wrong data symbol"
    assert R.cause(im, "num", 0x5A423E, ("X", 0x5A423E), 0x5A4326) == "number: judged-version address"
    assert R.cause(im, "num", 0x5A4326, ("X", 0x5A423E), 0x5A4326) == "number: v1.4 address"
    assert R.cause(im, "num", 7, ("X", 0x5A423E), 0x5A4326) == "number: other value"


def test_use_shape():
    rows = lambda *t: [(4 * i, "", x) for i, x in enumerate(t)]
    a = rows("ldr r0, [pc, #8]", "ldrb r1, [r0, #0xb]")
    b = rows("ldr r2, [pc, #0x20]", "ldrb r3, [r2, #0xb]")
    c = rows("ldr r0, [pc, #8]", "str r0, [r4]")
    assert R.use_shape(a, 0) == R.use_shape(b, 0) != R.use_shape(c, 0)
    assert R.use_shape(rows("ldr r1, [pc]", "bl #0x100"), 0) == "passed r1"


def test_ghidra_data_names_are_main():
    """autoport names a Ghidra DAT_ global by the v1.4 address, in rodata too"""
    import autoport, config
    try:
        img = config.Image("code.bin", "as-rev2")
    except (OSError, ValueError):
        return          # no dumps here
    name = autoport._main_name("code.bin", "005d4a24")
    assert img.translate(int(name, 16)) == 0x5D4A24 and name == "005D4C14"


def test_near_ref():
    assert R.near_ref(("X", 0x6124EE), {("X", 0x6124E0)}, {0, 0xE})
    assert not R.near_ref(("X", 0x6124EE), {("X", 0x59C9C4)}, {0, 0xE})


def test_rename_own_extern():
    t = "extern int data_005D4A24;\nvoid f(int **p) {\n  p[3] = &data_005D4A24;\n}\n"
    got = R.rename_texts(t, "data_005D4A24", "data_005D4C14", headers=[])
    assert got and "data_005D4A24" not in got[0] and "extern int data_005D4C14;" in got[0]


def test_rename_shared_header():
    t = '#include "a.h"\nextern int data_005D4A24;\nint f() {\n  return data_005D4A24;\n}\n'
    got = R.rename_texts(t, "data_005D4A24", "data_005D4C14", headers=["code.bin/x.h"])
    assert any('#include "code.bin/x.h"' in g and "extern int data_005D4C14" not in g for g in got)


def test_number_no_int_cast():
    t = "void f() {\n  g((s32)0x5A423E);\n}\n"
    assert R.apply_fixes(t, [("num", 0x5A423E, "data_005A4326")]) == []
    ok = R.apply_fixes("void f() {\n  g(0x5A423E);\n}\n", [("num", 0x5A423E, "data_005A4326")])
    assert "g(data_005A4326)" in ok[0] and "extern char data_005A4326[];" in ok[0]


def test_hand_vtable():
    im, t = Img("code.bin"), "  M2C_FIELD(arg0, s32 **, 0) = &data_005DD290;\n"
    assert R.hand_vtable(im, t, "data_005DD290", ("X", 0x5DD290), points={0x5DD290})
    assert not R.hand_vtable(im, t, "data_005DD290", ("X", 0x5DD290), points=set(), table=False)
    assert not R.hand_vtable(im, "  if (p == &data_005DD290) return;\n", "data_005DD290", ("X", 0x5DD290), points={0x5DD290})
    assert R.hand_vtable(im, t, "data_005DD290", ("X", 0x5DD290), points=set(), table=True) is True
    assert not R.hand_vtable(im, "  x->m_8 = data_005DD290;\n", "data_005DD290", ("X", 0x5DD290), points=set(), table=True)


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
            print("ok", n)
