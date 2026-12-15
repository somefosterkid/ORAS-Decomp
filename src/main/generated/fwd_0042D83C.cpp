#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0042D840(void *a);

//! code.bin:0x0042D83C sub_0042D83C
s32 sub_0042D83C(void *a) {
    return sub_0042D840(a);
}
