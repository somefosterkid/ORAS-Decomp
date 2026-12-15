#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00409CDC(void);

//! code.bin:0x00409CD8 sub_00409CD8
s32 sub_00409CD8(void) {
    return sub_00409CDC();
}
