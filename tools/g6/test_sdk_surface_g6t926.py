"""g6t926: sdk_surface (SDK edge census, generated prototype headers) and ret2check (no u64 for callees that never set r1)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, importlib.util, struct, sys, tempfile, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m


def arm(*words):
    return b"".join(struct.pack("<I", w) for w in words)


class Ret2(unittest.TestCase):
    def setUp(self):
        self.m = load("ret2check")

    def test_leaf_without_r1_write(self):
        # ldr r2,[r0]; str r2,[r3]; bx lr
        self.assertTrue(self.m.never_r1(arm(0xE5902000, 0xE5832000, 0xE12FFF1E), 0x100000))
        # cmp r0,#0; bls (inside the body); ldr r2,[r1] (r1 read only); bx lr
        self.assertTrue(self.m.never_r1(arm(0xE3500000, 0x9A000000, 0xE5912000, 0xE12FFF1E), 0x100000))

    def test_r1_write_call_svc_jump(self):
        self.assertFalse(self.m.never_r1(arm(0xE3A01000, 0xE12FFF1E), 0x100000))    # mov r1,#0
        self.assertFalse(self.m.never_r1(arm(0xE4912004, 0xE12FFF1E), 0x100000))    # ldr r2,[r1],#4 (writeback)
        self.assertFalse(self.m.never_r1(arm(0xEB000010, 0xE12FFF1E), 0x100000))    # bl
        self.assertFalse(self.m.never_r1(arm(0xEF000028, 0xE12FFF1E), 0x100000))    # svc 0x28 (64-bit tick in r0:r1)
        self.assertFalse(self.m.never_r1(arm(0xE51FF004, 0x00123456), 0x100000))    # import stub: ldr pc,[pc,#-4]
        self.assertFalse(self.m.never_r1(arm(0xEA000100), 0x100000))                # tail call

    def test_table_file(self):
        t = self.m.table()
        for k, via in t.items():
            self.assertRegex(k, r"^[\w.]+:[0-9A-F]+$"); self.assertTrue(via)


class PtrUse(unittest.TestCase):
    def setUp(self):
        self.m = load("ptruse")
        self.old = self.m._tab
        self.m._tab = {"code.bin:3C4E88": {0}, "code.bin:111111": {0, 1}, "code.bin:222222": {1}}

    def tearDown(self):
        self.m._tab = self.old

    def test_integer_parameter_becomes_pointer(self):
        r = self.m.retype
        self.assertEqual(r("code.bin:3C4E88", ["s32", "void *", "s32"]), ["void *", "void *", "s32"])
        self.assertEqual(r("code.bin:111111", ["u32 a", "int"]), ["void *a", "void *"])
        # floats take no core register: the second CORE parameter is the one after the f32
        self.assertEqual(r("code.bin:222222", ["s32", "f32", "s32"]), ["s32", "f32", "void *"])

    def test_left_alone(self):
        r = self.m.retype
        self.assertEqual(r("code.bin:3C4E88", ["Unk_A *this", "s32"]), ["Unk_A *this", "s32"])      # typed already
        self.assertEqual(r("code.bin:3C4E88", ["s32", "s32"], ints={0}), ["s32", "s32"])            # call sites prove an integer
        self.assertEqual(r("code.bin:111111", ["s64", "s32"]), ["s64", "s32"])                      # 64-bit: two registers
        self.assertEqual(r("code.bin:999999", ["s32"]), ["s32"])                                    # no evidence
        self.assertEqual(r("code.bin:111111", ["f32 *", "s32"]), ["f32 *", "void *"])

    def test_table_file(self):
        self.m._tab = None
        t = self.m.table()
        self.assertTrue(all(i in (0, 1, 2, 3) for v in t.values() for i in v))


class Surface(unittest.TestCase):
    def setUp(self):
        self.m = load("sdk_surface")

    def test_family(self):
        f = self.m.family
        self.assertEqual(f("N2nn2fs34_GLOBAL__N__10_fs_Api_cpp_b3ec64b424FatalNotificationHandlerE"), "fs")
        self.assertEqual(f("_ZN2nn3nex14RecursiveMutex6UnlockEv"), "online")
        self.assertEqual(f("_ZN2nn4math5SinFEf"), "math")
        self.assertEqual(f("sub_00123456"), "")
        self.assertEqual(f("ZN3gfl3grp4util8DrawUtil5Debug14RegisterStatus11ReadCommandEPKjjE20MyH3dCommandListener"), "gfl::grp")
        self.assertEqual(f("N10gamesystem15GameProcManagerE"), "game::gamesystem")
        self.assertEqual(f("N40_GLOBAL__N__16_init_Default_cpp_3598f4c711ExitHandlerE"), "")

    def test_header_roundtrip(self):
        import protos
        with tempfile.TemporaryDirectory(dir=f"{_G6_ROOT}/tmp") as d:
            d = Path(d); (d / "include" / "proto").mkdir(parents=True)
            names = d / "names.tsv"
            names.write_text("rev2\tmain\tname\tfamily\tproto\theader\tdoes\taction\tevidence\n"
                             "00164608\t00164584\t~SinCosFIdx\tmath\tvoid sub_00164584(f32 *pSin, f32 *pCos, f32 fidx);\t1\td\t\te\n"
                             "0011FA90\t0011FBB8\t~W\tutil\tu16 *sub_0011FBB8(void *table, s32 id);\t1\td\t\te\n"
                             "00123480\t001235A8\t~HeapAlloc\theap\tvoid* sub_001235A8(u32 size, void* heap);\t\td\t\te\n")
            foreign = d / "include" / "proto" / "sub_0011FBB8.h"
            foreign.write_text("u16 *sub_0011FBB8(void *t, s32 id);\n")
            old = self.m.NAMES, self.m.ROOT
            self.m.NAMES, self.m.ROOT = names, d
            try:
                self.m.write_headers()
            finally:
                self.m.NAMES, self.m.ROOT = old
            got = (d / "include" / "proto" / "sub_00164584.h").read_text()
            m = protos.PROTO.search(got)
            self.assertEqual((m.group(1).strip(), m.group(2), m.group(4)), ("void", "sub_00164584", "f32 *pSin, f32 *pCos, f32 fidx"))
            self.assertEqual(foreign.read_text(), "u16 *sub_0011FBB8(void *t, s32 id);\n")       # someone else's: kept
            self.assertFalse((d / "include" / "proto" / "sub_001235A8.h").exists())              # header flag off

    def test_names_table_matches_tree(self):
        """every header=1 row has its generated header, the main address is the row's rev2 function, evidence is filled"""
        main = {}
        for r in csv.DictReader(open(ROOT / "config" / "as-rev2" / "functions.csv")):
            if r["module"] == "code.bin":
                main[r["start"]] = r["main"]
        for r in csv.DictReader(open(self.m.NAMES), delimiter="\t"):
            self.assertEqual(main.get(r["rev2"]), r["main"], r["rev2"])
            self.assertTrue(r["evidence"] and r["does"], r["rev2"])
            self.assertTrue(not r["name"] or r["name"].startswith(("~", "_Z")), r["name"])      # descriptive names are marked
            if r["header"] == "1":
                h = ROOT / "include" / "proto" / ("sub_%s.h" % r["main"])
                self.assertIn(r["proto"], h.read_text(), h.name)


if __name__ == "__main__":
    unittest.main()
