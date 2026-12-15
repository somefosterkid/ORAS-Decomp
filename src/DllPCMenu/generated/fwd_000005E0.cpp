#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllPCMenu_000005E4(void *a);

//! DllPCMenu:0x000005E0 f_DllPCMenu_000005E0
s32 f_DllPCMenu_000005E0(void *a) {
    return f_DllPCMenu_000005E4(a);
}
