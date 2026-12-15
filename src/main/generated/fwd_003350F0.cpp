#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_003350F4(void *a);

//! code.bin:0x003350F0 sub_003350F0
s32 sub_003350F0(void *a) {
    return sub_003350F4(a);
}
