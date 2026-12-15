#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0032022C(void *a);

//! code.bin:0x00320228 sub_00320228
s32 sub_00320228(void *a) {
    return sub_0032022C(a);
}
