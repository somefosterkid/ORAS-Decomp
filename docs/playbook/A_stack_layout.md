# A. Stack layout (frame size, sp offsets)
Metric weight: 16 rows / 7 of 132 diagnosed, 903+433+466 aligned in fc1-fc3 (g6t1018, g6t1019, g6t1020). Most A rows are really E (stack out-objects typed as one s32).

## Recognise it
- Instruction stream near-identical but every sp offset differs; game frame (sub sp / push list) differs from ours (0x34 vs 0x24, 0x6c vs 0x78) (g6t1018 0x0035AAF4: 550 words equal, frame only).
- Game has push {r0-r3,..} at entry and reads args back from sp: stack-passed aggregate or address-taken parameter (g6t1018 0x002B6264).
- Game keeps a cursor/state on the stack (str r0,[r2],#4 with p at sp+0x74; stm sp,{r1,r2}) where ours keeps registers (0x001F2F80, 0x001F1A38).
- Callee copies a record through derived pointers (add ip,r3,#4; ldm) so a plain [rP,#k] scan sees 4 bytes (g6t1025 stackagg.extent_of).

## What fixed it
- Type the slot as the real record (shared header) instead of one scalar: stackagg / paramstk gave -148 aligned on 21 rows (g6t1025).
- Narrowest block scope for address-taken temporaries: DllBattle 0x5795C 27->19 (tail calls restored), DllPokeList OperatorBase::vf8 10->6.
- Put a per-branch local in its own { } block so it shares the slot (DllBattle 0x5AA20, frame 0x1c -> 0xc).
- Drop Ghidra param-home locals (piStack_x copies) and never prepend an unused width param when the game reads r0 (0x002B6264, g6t1018).
- Param whose own address is taken: write it as one function taking &param (0x0030D328 push {r0-r3}).

## Did NOT work
- Swapping declaration order of two locals (DllContest 0x11F10 identical 293 words; 0x88A8 stack layout ignored order). Reverse order moved one slot on 0x0040EED4 but not the row closer.
- Splitting an m2c spN slot (livesplit now refuses): the slot is usually a record whose address is passed.

## Tools
stackagg.py (record extent), paramstk/paramcount.py (stack args), rotables (local tables), fm_show.py (check frame in header).

## Frame overlap: rec vs outgoing args (g6t1035)
- A record at sp+0x14 vs 0x1c can be the same local overlapping the outgoing-argument area; check the callee's stack-arg count (paramstk) before moving the record. Frame mismatch is often really E (missing record type, codex1 sample: 19/647 primary E vs 1/28 A).
