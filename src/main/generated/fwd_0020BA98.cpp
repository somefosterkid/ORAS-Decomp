#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0020BA9C(void *a);

//! code.bin:0x0020BA98 sub_0020BA98
s32 sub_0020BA98(void *a) {
    return sub_0020BA9C(a);
}
