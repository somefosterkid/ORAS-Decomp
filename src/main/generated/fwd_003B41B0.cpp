#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_003B41B4(void *a, s32 b);

//! code.bin:0x003B41B0 sub_003B41B0
s32 sub_003B41B0(void *a, s32 b) {
    return sub_003B41B4(a, b);
}
