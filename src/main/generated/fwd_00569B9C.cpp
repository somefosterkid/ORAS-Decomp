#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00569BA0(void *a, s32 b, s32 c);

//! code.bin:0x00569B9C sub_00569B9C
s32 sub_00569B9C(void *a, s32 b, s32 c) {
    return sub_00569BA0(a, b, c);
}
