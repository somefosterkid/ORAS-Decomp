#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_002030B0(void *a);

//! code.bin:0x002030AC sub_002030AC
s32 sub_002030AC(void *a) {
    return sub_002030B0(a);
}
