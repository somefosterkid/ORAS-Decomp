import importlib.util
from pathlib import Path
spec = importlib.util.spec_from_file_location("softfp_scout", Path(__file__).resolve().parent / "softfp_scout.py")
s = importlib.util.module_from_spec(spec); spec.loader.exec_module(s)


def test_stack_float_reads():
    pro = ["push {r4, r5, r6, r7, lr}", "mov r4, r0", "vpush {d8}", "sub sp, sp, #0xc", "ldr r6, [sp, #0x28]",
           "vldr s16, [sp, #0x2c]", "bl #0x100"]
    assert s.stack_float_reads(pro) == ["vldr s16, [sp, #0x2c]"]
    # a read of the function's own frame is not an argument
    assert s.stack_float_reads(["push {r4, lr}", "sub sp, sp, #0x10", "vldr s0, [sp, #8]"]) == []
    # stop at the first call: later stack reads are locals
    assert s.stack_float_reads(["push {r4, lr}", "bl #0x10", "vldr s0, [sp, #0x20]"]) == []


def test_add_softfp():
    src = '//! DllX:0x00000010 sub_DllX_00000010\n#include "types.h"\nextern "C" void sub_DllX_00000010(u8 *a, f32 t);\n' \
          'extern "C" void sub_DllX_00000010(u8 *a, f32 t) {\n}\n'
    out = s.add_softfp(src, "DllX:0x00000010", "vldr s0, [sp, #8]")
    assert 'extern "C" __softfp void sub_DllX_00000010(u8 *a, f32 t);' in out  # the prototype agrees
    assert '//softfp-evidence: 0x00000010 loads' in out
    assert 'extern "C" __softfp void sub_DllX_00000010(u8 *a, f32 t) {' in out
    assert s.add_softfp(out, "DllX:0x00000010", "x") is None                    # already __softfp


if __name__ == "__main__":
    test_stack_float_reads(); test_add_softfp(); print("ok")
