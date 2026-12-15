#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0014603C(void *a);

//! code.bin:0x00146038 sub_00146038
s32 sub_00146038(void *a) {
    return sub_0014603C(a);
}
