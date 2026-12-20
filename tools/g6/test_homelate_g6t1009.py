"""g6t1009: m2c_draft homes_late: push {r0-r2, ...} + vpush + sub sp -> the home stores at final-sp offsets, and
home_params maps spN = argI at that base back to the parameter. Run: $G6_ROOT/venv/bin/python -I tools/g6/test_homelate_g6t1009.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("m2c_draft_t", HERE / "m2c_draft.py")
M = importlib.util.module_from_spec(_s)
_s.loader.exec_module(M)

ASM = ("f:\n\tpush {r0, r1, r2, r4, r5, lr}\n\tvpush {d8, d9, d10, d11, d12, d13, d14, d15}\n\tsub sp, sp, #0x138\n"
       "\tldr r0, [sp, #0x17c]\n\tbx lr")


def test_lower_moves_homes_after_frame():
    lo = M.lower(ASM).split("\n")
    assert lo[1:8] == ["\tpush {r4, r5, lr}", "\tsub sp, sp, #12", "\tvpush {d8, d9, d10, d11, d12, d13, d14, d15}",
                       "\tsub sp, sp, #0x138", "\tstr r0, [sp, #376]", "\tstr r1, [sp, #380]", "\tstr r2, [sp, #384]"], lo
    assert lo[8] == "\tldr r0, [sp, #0x17c]", lo
    assert M.home_base("\n".join(lo)) == 0x178


def test_plain_homes_unchanged():
    lo = M.lower("f:\n\tpush {r0, r1, r4, lr}\n\tldr r0, [sp, #4]\n\tbx lr").split("\n")
    assert lo[1:5] == ["\tpush {r4, lr}", "\tsub sp, sp, #8", "\tstr r0, [sp]", "\tstr r1, [sp, #4]"], lo
    assert M.home_base("\n".join(lo)) == 0
    # a locals frame after the homes moves sp too: the homes sit above it
    lo = M.lower("f:\n\tpush {r0, r1, r4, lr}\n\tsub sp, sp, #8\n\tbx lr").split("\n")
    assert lo[1:6] == ["\tpush {r4, lr}", "\tsub sp, sp, #8", "\tsub sp, sp, #8", "\tstr r0, [sp, #8]",
                       "\tstr r1, [sp, #12]"], lo
    assert M.home_base("\n".join(lo)) == 8
    # a normal spill after a vpush frame is not a home slot
    assert M.home_base("f:\n\tpush {r4, lr}\n\tvpush {d8}\n\tsub sp, sp, #8\n\tstr r0, [sp, #4]") == 0


def test_home_params_base():
    c = "s32 f(s32 *arg0, s32 *arg1) {\n    s32 *sp17C;\n    sp17C = arg1;\n    return *sp17C;\n}\n"
    out = M.home_params(c, 0x178)
    assert "sp17C" not in out and "return *arg1;" in out, out
    assert "sp17C" in M.home_params(c, 0)
    t = "s32 f(A *this) {\n    A *sp178;\n    sp178 = this;\n    return g(sp178);\n}\n"
    assert "g(this)" in M.home_params(t, 0x178) and "sp178" not in M.home_params(t, 0x178)
    t3 = ("s32 f(A *this, s32 *arg1) {\n    A *sp178;\n    s32 *sp17C;\n    sp178 = this;\n    sp17C = arg1;\n"
          "    return g(sp178, sp17C);\n}\n")
    assert "g(this, arg1)" in M.home_params(t3, 0x178), M.home_params(t3, 0x178)
    t2 = t.replace("g(sp178)", "g(&sp178)")
    assert "sp178" in M.home_params(t2, 0x178)


def test_masked_unset():
    l = ("    *temp_r3 = (((0 & 0xFF0000) | (((M2C_ERROR(/* Read from unset register $r2 */) & ~0xFF & ~0xFF00) | (0 & 0xFF00))"
         " & ~0xFF0000)) & ~0xFF000000) | 0x01000000;")
    assert "M2C_ERROR" not in M.masked_unset(l) and "(((0 & ~0xFF" in M.masked_unset(l)
    part = "    x = (M2C_ERROR(/* Read from unset register $r2 */) & ~0xFF) | 1;"
    assert M.masked_unset(part) == part         # bytes 1..3 of the unset value survive: left unresolved


if __name__ == "__main__":
    for _k, _f in sorted(globals().items()):
        if _k.startswith("test_"):
            _f()
    print("ok")
