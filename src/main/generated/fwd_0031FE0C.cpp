#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0031FE10(void *a, s32 b, s32 c);

//! code.bin:0x0031FE0C sub_0031FE0C
s32 sub_0031FE0C(void *a, s32 b, s32 c) {
    return sub_0031FE10(a, b, c);
}
