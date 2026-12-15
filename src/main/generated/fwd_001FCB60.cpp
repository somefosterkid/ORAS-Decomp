#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001FCB64(void *a);

//! code.bin:0x001FCB60 sub_001FCB60
s32 sub_001FCB60(void *a) {
    return sub_001FCB64(a);
}
