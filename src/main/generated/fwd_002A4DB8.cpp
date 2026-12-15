#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_002A4DBC(void *a);

//! code.bin:0x002A4DB8 sub_002A4DB8
s32 sub_002A4DB8(void *a) {
    return sub_002A4DBC(a);
}
