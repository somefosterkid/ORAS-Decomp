#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_004912EC(void *a);

//! code.bin:0x004912E8 sub_004912E8
s32 sub_004912E8(void *a) {
    return sub_004912EC(a);
}
