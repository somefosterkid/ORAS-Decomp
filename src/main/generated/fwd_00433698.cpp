#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0043369C(void *a, s32 b);

//! code.bin:0x00433698 sub_00433698
s32 sub_00433698(void *a, s32 b) {
    return sub_0043369C(a, b);
}
