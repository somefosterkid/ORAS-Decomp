#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllBattle_000C1DFC(void *a, s32 b, s32 c, s32 d);

//! DllBattle:0x000C1DF8 f_DllBattle_000C1DF8
s32 f_DllBattle_000C1DF8(void *a, s32 b, s32 c, s32 d) {
    return f_DllBattle_000C1DFC(a, b, c, d);
}
