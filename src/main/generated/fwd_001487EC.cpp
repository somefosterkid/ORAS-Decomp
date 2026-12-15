#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001487F0(void *a, s32 b);

//! code.bin:0x001487EC sub_001487EC
s32 sub_001487EC(void *a, s32 b) {
    return sub_001487F0(a, b);
}
