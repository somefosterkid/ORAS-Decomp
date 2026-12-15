#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00148870(void *a, s32 b);

//! code.bin:0x0014886C sub_0014886C
s32 sub_0014886C(void *a, s32 b) {
    return sub_00148870(a, b);
}
