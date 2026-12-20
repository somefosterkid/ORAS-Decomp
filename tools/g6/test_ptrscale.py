"""tests of ptrscale (g6t791): python3 -I tools/g6/test_ptrscale.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("ptrscale", HERE / "ptrscale.py")
ps = importlib.util.module_from_spec(spec); spec.loader.exec_module(ps)

T1 = """extern s32 data_0068D598;
extern "C" void f(s32 arg0, s32 **arg1, u16 *arg2, u8 *arg3) {
    u8 *temp_r4;
    s32 *p = &data_0068D598;
    temp_r4 = (u8 *) (&(*p) + 0x58);
    g(arg1 + 0x24);
    h(M2C_FIELD((&data_0068D598 + (M2C_FIELD(&data_0068D598, s32 *, 0x124) * 4)), u8 **, 0x128));
    arg2 += 2;
    arg3 = arg3 + 0x58;
    arg0 = arg0 + 0x58;
    k((s32) p + 0x58, arg0 * 4 + 0x24, p[0x58]);
    q(M2C_FIELD(arg3, u8 ** *, 8) + (arg0 * 4));
}
"""


def test_sites():
    ss = ps.sites(T1)
    got = [(s[2], s[4], s[6], s[9]) for s in ss]
    assert ("&(*p)", "0x58", 4, "add") in got, got
    assert ("arg1", "0x24", 4, "add") in got, got
    assert ("&data_0068D598", "(M2C_FIELD(&data_0068D598, s32 *, 0x124) * 4)", 4, "add") in got, got
    assert ("arg2", "2", 2, "inc") in got, got
    assert ("M2C_FIELD(arg3, u8 ** *, 8)", "(arg0 * 4)", 4, "add") in got, got
    # byte pointers, integers, cast operands and products are not sites
    assert len(ss) == 5, got


def test_wanted_and_rewrite():
    facts = ({0x58, 0x24, 2}, {2})
    ss = ps.wanted(T1, facts)
    out = ps.rewrite(T1, ss)
    assert "(u8 *) ((s32 *)((u8 *)(&(*p)) + 0x58));" in out, out
    assert "g((s32 **)((u8 *)(arg1) + 0x24));" in out
    assert "arg2 = (u16 *)((u8 *)(arg2) + 2);" in out
    assert "(s32 *)((u8 *)(&data_0068D598) + (M2C_FIELD(&data_0068D598, s32 *, 0x124) * 4))" in out
    assert "arg3 = arg3 + 0x58;" in out and "(s32) p + 0x58" in out
    # the game also has the scaled constant: strict leaves the site, psany takes it
    f2 = ({0x58, 0x160}, set())
    assert not [s for s in ps.wanted(T1, f2) if s[4] == "0x58"]
    assert [s for s in ps.wanted(T1, f2, strict=False) if s[4] == "0x58"]
    # a constant the game does not have is never touched
    assert not ps.wanted(T1, ({0x99}, {5}))


def test_scope():
    # a prototype's pointer parameter of the same name does not type the definition's integer parameter
    src = 'extern int g(int *param_2);\nextern "C" int f(int param_1, int param_2) {\n    return h(param_2 + 4);\n}\n'
    assert ps.sites(src) == []
    src2 = 'extern int g(int param_2);\nextern "C" int f(int param_1, int *param_2) {\n    return h(param_2 + 4);\n}\n'
    assert len(ps.sites(src2)) == 1


def test_class_pointer():
    src = 'extern "C" s32 f(Unk_main_vtable_005DB234 *self) {\n    return g(self + 4) - 4;\n}\n'
    ss = ps.wanted(src, ({4}, set()))
    assert len(ss) == 1 and ss[0][6] == 0
    assert "g((Unk_main_vtable_005DB234 *)((u8 *)(self) + 4)) - 4;" in ps.rewrite(src, ss)
    assert ps.wanted(src, ({8}, set())) == []


def test_evidence():
    g = ["push {R, lr}", "add R, R, #0x58", "str R, [R], #0x24", "add R, R, R, lsl #2", "mov R, #1", "pop {R, pc}"]
    m = ["push {R, lr}", "add R, R, #0x160", "str R, [R], #0x90", "add R, R, R, lsl #4", "mov R, #3", "pop {R, pc}"]
    ev = ps.evidence(g, m)
    assert [e[2] for e in ev] == [4, 4, 4], ev
    assert ps.factor("ldr R, [R, #8]", "ldr R, [R, #0xc]") == 0


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f(); print("ok", n)
