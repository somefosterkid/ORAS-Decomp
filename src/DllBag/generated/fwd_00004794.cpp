#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllBag_00004798(void *a);

//! DllBag:0x00004794 f_DllBag_00004794
s32 f_DllBag_00004794(void *a) {
    return f_DllBag_00004798(a);
}
