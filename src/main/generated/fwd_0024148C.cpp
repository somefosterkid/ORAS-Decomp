#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00241490(void *a);

//! code.bin:0x0024148C sub_0024148C
s32 sub_0024148C(void *a) {
    return sub_00241490(a);
}
