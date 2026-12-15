#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_002C2298(void *a);

//! code.bin:0x002C2294 sub_002C2294
s32 sub_002C2294(void *a) {
    return sub_002C2298(a);
}
