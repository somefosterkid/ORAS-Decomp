#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00164904(void *a, s32 b, s32 c, s32 d);

//! code.bin:0x00164900 sub_00164900
s32 sub_00164900(void *a, s32 b, s32 c, s32 d) {
    return sub_00164904(a, b, c, d);
}
