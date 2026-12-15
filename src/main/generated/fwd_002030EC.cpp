#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_002030F0(void *a);

//! code.bin:0x002030EC sub_002030EC
s32 sub_002030EC(void *a) {
    return sub_002030F0(a);
}
