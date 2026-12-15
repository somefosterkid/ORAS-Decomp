#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00339844(void *a);

//! code.bin:0x00339840 sub_00339840
s32 sub_00339840(void *a) {
    return sub_00339844(a);
}
