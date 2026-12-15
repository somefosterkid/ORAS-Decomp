#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0017835C(void *a);

//! code.bin:0x00178358 sub_00178358
s32 sub_00178358(void *a) {
    return sub_0017835C(a);
}
