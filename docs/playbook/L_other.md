# L. Other (not game code, sched leftovers, unclassified)
1 of 132 rows (g6t1018 0x004F3FE0).

## Recognise it
- RVCT C library body: cosf/sinf with pi/2 reduction 0.63661975, split 1.5703125, __rem_pio2f call (0x004F4FF8) while scope.tsv says game.
- Whole image checks: add rd,pc,rm words belong to 9 sdk fns and 3 game-class fns; /fpic is not the game build (g6t1024).
- Variadic / memset: a 20 x s16 zero loop compiles to __aeabi_memclr under every flag set while the game stores 10 words inline (DllKawaigari 0xC5CC c5b/c5d).

## What fixed it
- Reclass the RVCT libm range as lib in scope.tsv (0x4F3FE0, 0x4F42B0, 0x4F4FF8 and neighbours) and drop it from the work list.
- memset(work->m_centered, 0, sizeof work->m_centered) on the real member inlines as stores: 152->141 aligned (DllKawaigari 0xC5CC).
- u64 tick->seconds: shared Tick/TimeSpan inline header (open, DllBattleVideoSave 0x129C).

## Did NOT work
- Flag levers on library code; zero loops or decayed s16* for memset.

## Tools
scopecheck / scope.tsv, fm_show.py; log unknown quirks as compiler-quirk in lessons.
