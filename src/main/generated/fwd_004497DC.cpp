#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_004497E0(void *a);

//! code.bin:0x004497DC sub_004497DC
s32 sub_004497DC(void *a) {
    return sub_004497E0(a);
}
