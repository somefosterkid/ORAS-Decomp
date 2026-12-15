#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0044F2B8(void);

//! code.bin:0x0044F2B4 sub_0044F2B4
s32 sub_0044F2B4(void) {
    return sub_0044F2B8();
}
