#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001FC794(void *a);

//! code.bin:0x001FC790 sub_001FC790
s32 sub_001FC790(void *a) {
    return sub_001FC794(a);
}
