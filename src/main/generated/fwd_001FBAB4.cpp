#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001FBAB8(void);

//! code.bin:0x001FBAB4 sub_001FBAB4
s32 sub_001FBAB4(void) {
    return sub_001FBAB8();
}
