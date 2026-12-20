# G. Drafter (Ghidra/m2c) spelling bug
10 of 132 rows; cheap per row, wide across rows (g6t1018 to g6t1021).

## Recognise it
- Junk constructs in the draft: do/while with (bool)((void)(p),1) (ldrex/strex loops), CARRY4/ulonglong tick math, M2C_FIELD(&spN,..), spN scalar reused for different types, #278 return in a ctor/dtor.
- Draft adds a byte offset to a typed pointer (wrong x4 address).
- m2c uses an f32 type for fvmla/vnmls products (vmla temp named after the mnemonic).
- G6_fbits stored into an int where the game stores a float.

## What fixed it
- inlineatomic.py rewrites ldrex loops to AtomicDec: 0x001F0848 28->21, 122 kept drafts carry the pattern (g6t1018).
- Shared Tick/TimeSpan inline header (tick*3 + 0xBAD34AEE, /1000) before redrafting rows containing 0xBAD34AEE (DllBattle 0x5EA04).
- u8* arithmetic for byte offsets; the retype pass must rescale when u8* becomes T* (curve family).
- Slot extent = max(decl, M2C_FIELD offsets, CopyBlockTo k) (rotables).
- Drop the final return in ctor/dtor forms (ARM ABI returns this).
- Declare temps assigned from pointer+int as the pointer type (0x00307338).
- Float compares through C: m2c_arm fix (g6t1018); vmla/vmls decoding by is_d name (m2c_arm bug).
- 32-bit-correct float bits: G6_fbits stored into float* (0x003235FC 20->16).

## Did NOT work
- Rewriting by hand a draft whose family is known: fix the drafter and redraft the family.

## Tools
m2c_draft, inlineatomic, rotables, vtctor.py, stackagg; report new drafter bugs in lessons (tool-bug).
