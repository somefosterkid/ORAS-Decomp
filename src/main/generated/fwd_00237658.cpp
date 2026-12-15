#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0023765C(void *a);

//! code.bin:0x00237658 sub_00237658
s32 sub_00237658(void *a) {
    return sub_0023765C(a);
}
