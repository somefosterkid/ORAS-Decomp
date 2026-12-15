#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllBag_00002560(void *a);

//! DllBag:0x0000255C f_DllBag_0000255C
s32 f_DllBag_0000255C(void *a) {
    return f_DllBag_00002560(a);
}
