"""tests for tools/g6/membobj.py (g6t1015): census offsets, infer checks (accepted and refused), header write."""
import importlib.util, sys, tempfile, unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
spec = importlib.util.spec_from_file_location("membobj_t", HERE / "membobj.py")
MO = importlib.util.module_from_spec(spec); spec.loader.exec_module(MO)
C = MO.C


def fake(classes):
    """layouts for fake classes: name -> (header text path, class text)."""
    d = Path(tempfile.mkdtemp()) / "include"
    d.mkdir()
    for name, body in classes.items():
        (d / (name + ".h")).write_text('#include "types.h"\n%s\n' % body)
    old = C.class_text

    def ct(name):
        p = d / (name + ".h")
        if not p.exists():
            return None, None
        import re
        t = p.read_text()
        return p, re.search(r"(class %s[^{]*)\{(.*?)\n\};" % name, t, re.S)
    C.class_text = ct
    C._lay.clear()
    return d, old


class T(unittest.TestCase):
    def tearDown(self):
        if getattr(self, "old", None):
            C.class_text = self.old
        C._lay.clear()

    def test_bases_offsets(self):
        body = "    u8 *t = arg0 + 0x78;\n    u8 *u = (u8 *) (sub_main_00001000(arg0 + 0x10) - 0x10);\n"
        b = MO.bases(body, "arg0")
        self.assertEqual(b["t"], 0x78)
        self.assertEqual(b["u"], 0)

    def test_accept_pad_and_counterpart(self):
        d, self.old = fake({
            "Own": "class Own {\npublic:\n    virtual void vf0();\n    u32 m_4;\n    u8 unk_8[0x10];\n    u32 m_18;  // +0x18\n    u32 m_1c;  // +0x1c\n};",
            "Mem": "class Mem {\npublic:\n    virtual void vf0();\n    u32 m_4;\n};"})
        self.assertIsNone(MO.check("Own", 0x18, "Mem"))      # vptr word + counterpart m_4
        self.assertIsNone(MO.check("Own", 0x8, "Mem"))       # inside a pad

    def test_refuse(self):
        d, self.old = fake({
            "Own": "class Own {\npublic:\n    virtual void vf0();\n    f32 m_4;\n    u16 m_8;\n};",
            "Mem": "class Mem {\npublic:\n    virtual void vf0();\n    u32 m_4;\n};",
            "Big": "class Big {\npublic:\n    virtual void vf0();\n    u32 m_4[8];\n};"})
        self.assertIn("no counterpart", MO.check("Own", 0x4, "Mem"))   # f32 is no vptr word
        self.assertIn("overflows", MO.check("Own", 0x4, "Big"))

    def test_write(self):
        d, self.old = fake({
            "Own": "class Own {\npublic:\n    virtual void vf0();\n    u8 unk_4[0x14];\n};",
            "Mem": "class Mem {\npublic:\n    virtual void vf0();\n    u32 m_4;\n};"})
        root = C.ROOT
        try:
            C.ROOT = d.parent
            n = MO.write([("Own", 0x8, "Mem", "ok")])
        finally:
            C.ROOT = root
        t = (d / "Own.h").read_text()
        self.assertEqual(n, 1)
        self.assertIn("u8 unk_4[4];", t)
        self.assertIn("Mem m_8;", t)
        self.assertIn("u8 unk_10[8];", t)
        self.assertIn('#include "Mem.h"', t)

    def test_game_stores(self):
        import struct
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
        VT = 0x005D1000
        # ldr r1, [pc, #0]; str r1, [r0, #0x10]; pool
        d1 = struct.pack("<3I", 0xE59F1000, 0xE5801010, VT)
        self.assertEqual(MO._stores(md, d1, 0, 0, 8, {VT}), [(0x10, VT)])
        # add r4, r0, #0x20; ldr r1, [pc, #0]; str r1, [r4, #4]; pool: this + 0x24
        d2 = struct.pack("<4I", 0xE2804020, 0xE59F1000, 0xE5841004, VT)
        self.assertEqual(MO._stores(md, d2, 0, 0, 12, {VT}), [(0x24, VT)])
        # bl clears r0: the store after a call is not through this
        d3 = struct.pack("<4I", 0xEB000000, 0xE59F1000, 0xE5801010, VT)
        self.assertEqual(MO._stores(md, d3, 0, 0, 12, {VT}), [])

    def test_dtor_evidence(self):
        import struct
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
        VT = 0x005D1000
        # owner D1 at 0: ldr r1, [pc]; str r1, [r0, #0x10] (inline member dtor); owner D1 at 0x10: bl 0x40 (member D1)
        data = struct.pack("<8I", 0xE59F1000, 0xE5801010, VT, 0, 0xEB00000A, 0xE12FFF1E, 0, 0) + bytes(0x40)
        F = {("m", 0): (8, "arm"), ("m", 0x10): (0x18, "arm"), ("m", 0x20): (0x24, "arm")}
        img = {"m": (data, 0)}
        ds = {"Own": {("m", 0)}, "Own2": {("m", 0x10)}, "Own3": {("m", 0x20)}, "Mem": {("m", 0x40)}}
        self.assertEqual(MO.dtor_evidence(md, img, F, ds, "Own", 0x10, ("m", VT), "Mem"), "ok")
        self.assertEqual(MO.dtor_evidence(md, img, F, ds, "Own2", 0x10, ("m", VT), "Mem"), "ok")
        self.assertEqual(MO.dtor_evidence(md, img, F, ds, "Own3", 0x10, ("m", VT), "Mem"), "missing")   # 0x0042D6B4 case
        self.assertEqual(MO.dtor_evidence(md, img, F, ds, "NoDtor", 0x10, ("m", VT), "Mem"), "none")

    def test_ctorgen_member_vptr_nested(self):
        d, self.old = fake({
            "Own": "class Own {\npublic:\n    virtual void vf0();\n    u32 m_4;\n    Mem m_8;\n};",
            "Mem": "class Mem {\npublic:\n    virtual void vf0();\n    u32 m_4;\n};"})
        C._CLSVT.clear(); C._CLSVT.update({"Mem": {"data_005D1000"}, "Own": {"data_005D2000"}})
        try:
            L = C.layout("Own")
            self.assertTrue(C.member_vptr(L, "arg0", "M2C_FIELD(arg0, s32 **, 8)", "data_005D1000", "code.bin"))
            self.assertFalse(C.member_vptr(L, "arg0", "M2C_FIELD(arg0, s32 **, 8)", "data_005D2000", "code.bin"))   # not Mem's vtable
            self.assertFalse(C.member_vptr(L, "arg0", "M2C_FIELD(arg0, s32 **, 4)", "data_005D1000", "code.bin"))   # a u32, no object
            self.assertEqual(C.member_at(L, 0xC, 4), "m_8.m_4")
            self.assertEqual(C.addr_of(L, 0xC), "&m_8.m_4")
        finally:
            C._CLSVT.clear()


if __name__ == "__main__":
    unittest.main()
