"""g6t983: uninit_saved, an unpushed callee-saved register read in a function with its own push is an uninit local;
a fragment (no push of its own) keeps the read unresolved."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, os, sys
_d = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _d)
sys.path.insert(0, os.path.dirname(_d))
_s = importlib.util.spec_from_file_location("m2c_draft_t983", os.path.join(_d, "m2c_draft.py"))
md = importlib.util.module_from_spec(_s)
_s.loader.exec_module(md)

C = "void f(s32 *arg0) {\n    *arg0 = saved_reg_r7 & ~0xFF;\n}\n"


def test_own_push_unpushed_read_is_uninit():
    asm = "f:\n\tpush {r4, r5, r6, sb, sl, lr}\n\tbic r1, r7, #0xff\n\tpop {r4, r5, r6, sb, sl, pc}\n"
    out = md.uninit_saved(C, "f", asm)
    assert "saved_reg_r7" not in out and "s32 uninit_r7;" in out


def test_own_push_unpushed_vfp_read_is_uninit():
    c = "void f(f32 *arg0) {\n    *arg0 = saved_reg_s16;\n}\n"
    asm = "f:\n\tpush {r4, r5, r6, r7, r8, lr}\n\tvstr s16, [r0]\n\tpop {r4, r5, r6, r7, r8, pc}\n"
    out = md.uninit_saved(c, "f", asm)
    assert "saved_reg_s16" not in out and "f32 uninit_s16;" in out


def test_fragment_read_stays_unresolved():
    asm = "f:\n\tbic r1, r7, #0xff\n\tpop {r4, r5, r6, r7, pc}\n"
    assert md.uninit_saved(C, "f", asm) == C


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
