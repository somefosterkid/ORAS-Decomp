#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001FB180(void *a, s32 b, s32 c, s32 d);

//! code.bin:0x001FB17C sub_001FB17C
s32 sub_001FB17C(void *a, s32 b, s32 c, s32 d) {
    return sub_001FB180(a, b, c, d);
}
