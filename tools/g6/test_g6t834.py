"""g6t834: drafter coverage. python3 -I tools/g6/test_g6t834.py
- m2c_bake._reach / _decodes: a data island behind a branch and words behind the last reachable instruction are not
  code; a conditional branch (blt/bls/ble/blo are branches, not calls) keeps both paths; an unresolved table dispatch
  gives no reach set
- m2c_bake.pc_adr: a predicated pc-relative address keeps its condition
- m2c_draft.lower: pkhbt/pkhtb shift as a 4th operand, uxtb16 (+ ror #8) as and / lsr + and, sxth untouched rule
- m2c_draft.layoutunify: only classes with a layout; parameter 0 is the this class; G6_LAYOUTUNIFY=0 turns it off"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import os, struct, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import capstone
import m2c_bake as B

md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)


def words(*ws):
    return b"".join(struct.pack("<I", w) for w in ws)


BXLR, MOV00, NOPW, JUNK = 0xE12FFF1E, 0xE1A00000, 0xE1A00000, 0xFFFFFFFF
# 0: b +0xC (over two data words)  4: junk  8: junk  C: mov r0, r0  10: bx lr  14: junk (a neighbour's pool word)
d = words(0xEA000001, JUNK, JUNK, MOV00, BXLR, JUNK)
assert not B._decodes(md, d, 0x1000, set())
r = B._reach(md, d, 0x1000, 0x1018, {})
assert r == {0x1000, 0x100C, 0x1010}, sorted(hex(x) for x in r)
# cmp r0, #0; blt +4 (to 0x10); bx lr; junk; mov r0, r0 @10; bx lr : blt is a branch, both paths live
d = words(0xE3500000, 0xBA000001, BXLR, JUNK, MOV00, BXLR)
r = B._reach(md, d, 0x2000, 0x2018, {})
assert r == {0x2000, 0x2004, 0x2008, 0x2010, 0x2014}, sorted(hex(x) for x in r)
# bl is a call: falls through, its target is not followed
d = words(0xEB000010, BXLR)
assert B._reach(md, d, 0x3000, 0x3008, {}) == {0x3000, 0x3004}
# ldrls pc, [pc, r0, lsl #2] nobody resolved: no reach set (asm_of keeps the linear sweep)
d = words(0xE3500002, 0x979FF100, BXLR, 0x3010, 0x3010, 0x3010)
assert B._reach(md, d, 0x3000, 0x3018, {}) is None
# every word an instruction: the linear sweep is kept
assert B._decodes(md, words(MOV00, BXLR), 0x1000, set())

out = B.pc_adr([(0x100, "addne r1, pc, #0x10"), (0x104, "add r2, pc, #4"), (0x108, "add r2, r2, #0x100")], None)
assert out == [(0x100, "ldrne r1, =0x118"), (0x104, "ldr r2, =0x210")], out

import importlib.util
spec = importlib.util.spec_from_file_location("m2c_draft_t834", HERE / "m2c_draft.py")
D = importlib.util.module_from_spec(spec)
spec.loader.exec_module(D)
asm = "f:\n\tpkhbt sl, r6, r3, lsl #0x10\n\tpkhtb r3, r3, r6, asr #16\n\tuxtb16 r2, r5\n\tuxtb16ne r2, r5, ror #8\n\tuxtah r1, r1, r2\n"
import draftrules
lo = D.lower(asm).split("\n")
assert "\tpkhbt sl, r6, r3, #0x10" in lo and "\tpkhtb r3, r3, r6, #16" in lo, lo
assert "\tand r2, r5, #0xff00ff" in lo and "\tlsrne r2, r5, #8" in lo and "\tandne r2, r2, #0xff00ff" in lo, lo
assert "\tuxtah r1, r1, r2" in lo, lo          # m2c_arm's uxtah.fictive takes it (rd == rn: no scratch register)
import m2c_arm
assert m2c_arm.XT.search(asm) and m2c_arm.XT.search("f:\n\tmov r0, pc\n") and not m2c_arm.XT.search("f:\n\tmov r0, r1\n\tuxth r0, r1\n")

this, par = D.layoutunify()
lay = D.layouts()
assert this and all(c in lay for c in this.values()) and all(c in lay for v in par.values() for c in v.values())
assert all("0" not in v for v in par.values())
ta = D.this_all()
import ghidra_types
assert all(ta[k] == c for k, c in list(ghidra_types.this_classes().items())[:200])     # vtable / ctor evidence wins
print("test_g6t834: ok (%d layoutunify this classes, %d functions with parameter classes)" % (len(this), len(par)))

# voidfix (#852): a void * local dereferenced -> void **, in byte arithmetic -> u8 *, both -> untouched; member chains
# get the cast at the use; a multiplication is no dereference; no #852 in the log -> None
import voidfix as V
log = '"x.cpp", line 4: Error:  #852: expression must be a pointer to a complete object type'
t = "void f(S *self) {\n    void *temp_r7;\n    temp_r7 = self->m_58;\n    temp_r5 = *temp_r7;\n}"
assert V.fix(t, log).split("\n")[1] == "    void **temp_r7;"
assert V.fix(t.replace("temp_r5 = *temp_r7;", "temp_r4 = temp_r7 + 0x114;"), log).split("\n")[1] == "    u8 *temp_r7;"
assert V.fix(t.replace("temp_r5 = *temp_r7;", "temp_r4 = *temp_r7 + *(temp_r7 + 4);"), log) is None
assert V.fix(t + "\n    x = temp_r7 + 8;", log) is None                  # used both ways elsewhere: refused
assert V.fix("void f(S *self) {\n\n\n    temp_r5 = *self->m_58;\n}", log).split("\n")[3] == "    temp_r5 = *(void **)self->m_58;"
assert V.fix("void f(S *self) {\n\n\n    temp_r4 = self->m_58 + 0x114;\n}", log).split("\n")[3] == "    temp_r4 = (u8 *)self->m_58 + 0x114;"
assert V.fix("void f(S *self) {\n\n\n    x = a * self->m_58;\n}", log) is None
assert V.fix(t, log.replace("#852", "#167")) is None
assert V.fix("void f(void) {\n    void *temp_r0_2;\n\n    M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);\n}", log).split("\n")[1] == "    void **temp_r0_2;"
print("test_g6t834 voidfix: ok")

# second_reg: a call result declared with a narrow type (prototype says u8) whose r1 half is read: u64 local, the low
# half keeps its width, the callee is reported wide; a twice-assigned local stays refused
c = "void f(void) {\n    u8 temp_ret;\n    s32 a;\n    s32 b;\n\n    temp_ret = g(1);\n    a = SECOND_REG(temp_ret);\n    b = temp_ret;\n}\n"
o, wide = D.second_reg(c)
assert "    u64 temp_ret;" in o and "a = (u32) (temp_ret >> 32);" in o and "b = (u8) temp_ret;" in o and wide == {"g"}, o
o2, w2 = D.second_reg(c.replace("    b = temp_ret;", "    temp_ret = h(2);"))
assert "SECOND_REG(temp_ret)" in o2 and not w2
print("test_g6t834 second_reg: ok")
