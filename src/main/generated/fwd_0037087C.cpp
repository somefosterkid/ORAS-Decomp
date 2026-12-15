#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00370880(void *a);

//! code.bin:0x0037087C sub_0037087C
s32 sub_0037087C(void *a) {
    return sub_00370880(a);
}
