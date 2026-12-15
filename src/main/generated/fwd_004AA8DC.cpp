#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_004AA8E0(void *a);

//! code.bin:0x004AA8DC sub_004AA8DC
s32 sub_004AA8DC(void *a) {
    return sub_004AA8E0(a);
}
