#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0029F768(void *a);

//! code.bin:0x0029F764 sub_0029F764
s32 sub_0029F764(void *a) {
    return sub_0029F768(a);
}
