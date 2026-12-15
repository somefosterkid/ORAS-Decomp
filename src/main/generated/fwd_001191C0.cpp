#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001191C4(void *a);

//! code.bin:0x001191C0 sub_001191C0
s32 sub_001191C0(void *a) {
    return sub_001191C4(a);
}
