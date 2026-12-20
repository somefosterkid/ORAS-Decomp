"""tests of retypekept.retype (g6t781): python3 -I tools/g6/test_retypekept.py"""
import importlib.util, sys, tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("retypekept", HERE / "retypekept.py")
rk = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rk)

HDR = """class Unk_M_vtable_00000100 : public Unk_M_vtable_00000200 {
public:
    virtual void vf0();
    u32 m_8;  // +0x8, 2 fn
    void * m_c;  // +0xc, 1 fn
};
struct Helper {
    u32 m_10;  // +0x10
};
"""
BASE = """class Unk_M_vtable_00000200 {
public:
    s32 m_4;  // +0x4
};
"""


def draft(ty, body):
    return '//! M:0x00000010 sub_M_00000010\n#include "types.h"\nextern "C" s32 sub_M_00000010(%s param_1) {\n%s\n}\n' % (ty, body)


def main():
    d = Path(tempfile.mkdtemp())
    (d / "include" / "M").mkdir(parents=True)
    (d / "include" / "M" / "Unk_M_vtable_00000100.h").write_text(HDR)
    (d / "include" / "M" / "Unk_M_vtable_00000200.h").write_text(BASE)
    rk.ROOT = d
    C = "Unk_M_vtable_00000100"
    # accepted: own + base members, same type direct, other type through the member's address, header included
    new, why = rk.retype(draft("u8 *", "  return *(u32 *)(param_1 + 8) + *(int *)(param_1 + 4) + *(s16 *)(param_1 + 0xc);"), "M", C)
    assert why == "retyped", why
    assert '#include "M/Unk_M_vtable_00000100.h"' in new
    assert "(Unk_M_vtable_00000100 *param_1)" in new
    assert "param_1->m_8 + param_1->m_4 + (*(s16 *)&param_1->m_c)" in new, new
    # a helper struct's field in the same header is not a member of the class
    new, why = rk.retype(draft("u8 *", "  return *(u32 *)(param_1 + 0x10);"), "M", C)
    assert new is None and why == "no this access hits a member", why
    # a miss refuses unless --partial; partial keeps the miss as byte arithmetic on the old type
    t = draft("u8 *", "  return *(u32 *)(param_1 + 8) + *(u32 *)(param_1 + 0x20);")
    assert rk.retype(t, "M", C)[1] == "some this accesses miss members"
    new, why = rk.retype(t, "M", C, partial=True)
    assert "*(u32 *)(((u8 *)param_1) + 0x20)" in new, new
    # m2c field macro
    new, why = rk.retype(draft("u8 *", "  return M2C_FIELD(param_1, u32 *, 8);"), "M", C)
    assert "return param_1->m_8;" in new, new
    # signedness: plain mode keeps the draft's type; --direct uses the member
    t = draft("u8 *", "  return *(s32 *)(param_1 + 8);")
    assert "(*(s32 *)&param_1->m_8)" in rk.retype(t, "M", C)[0]
    rk.DIRECT = True
    assert "return param_1->m_8;" in rk.retype(t, "M", C)[0]
    rk.DIRECT = False
    # refused: no header, a word pointer this with byte offsets, no //! symbol
    assert rk.retype(t, "M", "Unk_M_vtable_00000300")[1] == "no class header"
    assert rk.retype(draft("int *", "  return *(int *)(param_1 + 8);"), "M", C)[1] == "non-byte this pointer arithmetic"
    assert rk.retype(t.replace("//! M:0x00000010 sub_M_00000010\n", ""), "M", C)[1] == "no definition"
    # an int this becomes a byte pointer at its other uses (the compiler then refuses number uses)
    new, why = rk.retype(draft("int", "  return *(u32 *)(param_1 + 8) + sub_x(param_1);"), "M", C)
    assert "sub_x(((u8 *)param_1))" in new, new
    # g6t1033 exact mode: offset + width + kind must agree, else the access stays raw (a miss)
    t = draft("u8 *", "  return *(u32 *)(param_1 + 8) + *(u8 *)(param_1 + 9) + *(u16 *)(param_1 + 8) + *(u32 *)(param_1 + 0xc) + *(s32 *)(param_1 + 4);")
    new, why = rk.retype(t, "M", C, partial=True, exact=True)
    assert why == "retyped", why
    assert "param_1->m_8" in new and "param_1->m_4" in new, new
    assert "*(u8 *)(((u8 *)param_1) + 9)" in new, new          # offset mismatch (inside m_8): refused
    assert "*(u16 *)(((u8 *)param_1) + 8)" in new, new         # width mismatch: refused
    assert "*(u32 *)(((u8 *)param_1) + 0xc)" in new, new       # u32 read of a pointer member: refused (64-bit)
    assert rk.retype(t, "M", C, exact=True)[1] == "some this accesses miss members"
    # mutants only: nothing is retyped
    for bad in ("*(u16 *)(param_1 + 8)", "*(u8 *)(param_1 + 0xb)", "*(s32 *)(param_1 + 0xc)", "*(u32 *)(param_1 + 6)"):
        new, why = rk.retype(draft("u8 *", "  return %s;" % bad), "M", C, partial=True, exact=True)
        assert new is None and why == "no this access hits a member", (bad, why)
    # a later parameter: only that parameter changes, the first keeps its type
    t2 = ('//! M:0x00000010 sub_M_00000010\n#include "types.h"\nextern "C" s32 sub_M_00000010(s32 a0, u8 *param_2) {\n'
          '  return a0 + *(u32 *)(param_2 + 8);\n}\n')
    new, why = rk.retype(t2, "M", C, partial=True, idx=1, exact=True)
    assert "(s32 a0, Unk_M_vtable_00000100 *param_2)" in new and "a0 + param_2->m_8" in new, new
    assert rk.retype(t2, "M", C, idx=2, exact=True)[1] == "no parameter 2"
    # retype_all: this + parameter of the same class, the header included once
    t3 = t2.replace("s32 a0", "u8 *a0").replace("return a0 +", "return *(s32 *)(a0 + 4) +")
    new, why = rk.retype_all(t3, "M", {0: C, 1: C})
    assert new.count('#include "M/Unk_M_vtable_00000100.h"') == 1, new
    assert "a0->m_4 + param_2->m_8" in new, new
    # a reassigned parameter is refused (a cast is no lvalue); a comparison is not an assignment
    for body in ("  param_1 = param_1 + 4;\n  return *(u32 *)(param_1 + 8);", "  param_1 += 4;\n  return *(u32 *)(param_1 + 8);",
                 "  param_1++;\n  return *(u32 *)(param_1 + 8);"):
        assert rk.retype(draft("u8 *", body), "M", C, exact=True)[1] == "parameter reassigned", body
    assert rk.retype(draft("u8 *", "  if (param_1 == 0) return 0;\n  return *(u32 *)(param_1 + 8);"), "M", C, exact=True)[1] == "retyped"
    print("test_retypekept: ok")


if __name__ == "__main__":
    main()
