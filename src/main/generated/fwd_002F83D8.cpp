#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_002F83DC(void *a);

//! code.bin:0x002F83D8 sub_002F83D8
s32 sub_002F83D8(void *a) {
    return sub_002F83DC(a);
}
