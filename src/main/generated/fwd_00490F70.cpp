#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00490F74(void *a);

//! code.bin:0x00490F70 sub_00490F70
s32 sub_00490F70(void *a) {
    return sub_00490F74(a);
}
