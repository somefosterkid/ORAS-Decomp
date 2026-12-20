"""meaning.py cases: python3 -I tools/g6/meaning_tests.py (prints FAIL lines, exit 1 on any)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import meaning  # noqa: E402

BASE = """//! 0x00100000 f
extern "C" int sub_main_00101000(int a, int b);
extern int data_00200000;
extern "C" int f(u8 *p, int x) {
  int i = 0;
  if (x < 5) { return 0; }
  if (p[4] == 0xff) { p->cnt = 1; }
  *(u32 *)(p + 0x14) = sub_main_00101000(x, 2);
  data_00200000 = x;
  i++;
  return x + 1;
}
"""
SAME = [
    ("x<5 -> x<=4", "x < 5", "x <= 4"),
    ("cast on arg", "sub_main_00101000(x, 2)", "sub_main_00101000((int)x, 2)"),
    ("0xff -> -1", "== 0xff", "== -1"),
    ("FUN_ spelling", "sub_main_00101000(x", "FUN_00101000(x"),
    ("int i -> s32 i", "int i = 0", "s32 i = 0"),
    ("comment", "return x + 1;", "return x + 1; // c"),
    ("param type", "(u8 *p, int x) {", "(void *p, s32 x) {"),
    ("tail-hex name", "sub_main_00101000(x", "Btl_Get101000(x"),
    ("local array", "int i = 0;", "int i = 0; u32 st[3]; st[1] = 0;"),
    ("arity grow", "sub_main_00101000(x, 2)", "sub_main_00101000(x, 2, x)"),
    ("zero3", "sub_main_00101000(x, 2)", "sub_main_00101000(x, 2, 0)"),
    ("tail dup", "data_00200000 = x;", "data_00200000 = x; if (x) { sub_main_00101000(x, 2); return x + 1; }"),
    ("pool literal", "x < 5", "x < data_00100040"),
    ("x - c < k", "x < 5", "x - 0xac00 < 5"),
    ("offsetof is no call", "i++;", "i++; i = offsetof(T, f);"),
]
DIFF = [
    ("dropped return", "if (x < 5) { return 0; }", "if (x < 5) { }"),
    ("return const", "return 0;", "return 1;"),
    ("callee", "sub_main_00101000(x", "sub_main_00101004(x"),
    ("test const", "x < 5", "x < 6"),
    ("test const <=", "x < 5", "x <= 5"),
    ("store offset", "(p + 0x14)", "(p + 0x18)"),
    ("store field", "p->cnt = 1", "p->num = 1"),
    ("global store", "data_00200000 = x", "x = x"),
    ("local ptr store", "int i = 0;", "int i = 0; u32 *q = 0; q[1] = 0;"),
    ("extra call", "i++;", "i++; sub_main_00102000(1, 2);"),
    ("arity shrink", "sub_main_00101000(x, 2)", "sub_main_00101000(x)"),
]
bad = 0
for label, a, b in SAME + DIFF:
    v, why = meaning.compare(BASE, BASE.replace(a, b), "0x00100000")
    want = "same" if (label, a, b) in SAME else "differ"
    if v != want:
        bad += 1
        print("FAIL", label, v, why)
EXTRA = [("pld alias", BASE.replace("i++;", "i++; HintPreloadData(p);"), BASE.replace("i++;", "i++; __pld(p);"), "same"),
         ("loop roll", BASE.replace("i++;", "p[0x10] = 0; p[0x14] = 0; p[0x18] = 0;"),
          BASE.replace("i++;", "for (i = 0; i < 3; i++) { p[0x10 + i * 4] = 0; }"), "same"),
         ("subbase alias", BASE.replace("i++;", "M2C_FIELD(p, s32 *, 0x78) = 0; M2C_FIELD(p, s8 *, 0x7C) = 0;"),
          BASE.replace("i++;", "u8 *p_s78 = p + 0x78;\n M2C_FIELD(p_s78, s32 *, 0x0) = 0; M2C_FIELD(p_s78, s8 *, 0x4) = 0;"),
          "same"),
         ("subbase wrong", BASE.replace("i++;", "M2C_FIELD(p, s32 *, 0x78) = 0;"),
          BASE.replace("i++;", "u8 *p_s70 = p + 0x70;\n M2C_FIELD(p_s70, s32 *, 0x0) = 0;"), "differ")]
EXTRA += [("array index = byte offset", "void f(u32 *arg0) {\n arg0[1] = 0;\n}\n", "void f(u8 *arg0) {\n M2C_FIELD(arg0, s32 *, 4) = 0;\n}\n", "same"),
          ("array index u8 wrong", "void f(u32 *arg0) {\n arg0[1] = 0;\n}\n", "void f(u8 *arg0) {\n arg0[1] = 0;\n}\n", "differ")]
G_OLD = "void f(int *p) {\n p[3] = 1;\n *(undefined1 *)(p + 2) = 1;\n (**(code **)(*p + 4))(p);\n}\n"
EXTRA += [("Release = flag store + slot call", G_OLD, "void f(int *p) {\n p[3] = 1;\n ((RefCounted *)p)->Release();\n}\n", "same"),
          ("Release drops the flag store", G_OLD, "void f(int *p) {\n p[3] = 1;\n (**(code **)(*p + 4))(p);\n}\n", "differ")]
for label, a, b, want in EXTRA:
    v, why = meaning.compare(a, b, "0x00100000")
    if v != want:
        bad += 1
        print("FAIL", label, v, why)
print("%d cases, %d failed" % (len(SAME) + len(DIFF) + len(EXTRA), bad))
sys.exit(1 if bad else 0)
