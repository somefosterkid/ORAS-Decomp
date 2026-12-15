#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_005096E4(void *a, s32 b);

//! code.bin:0x005096E0 sub_005096E0
s32 sub_005096E0(void *a, s32 b) {
    return sub_005096E4(a, b);
}
