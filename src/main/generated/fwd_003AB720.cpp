#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_003AB724(void);

//! code.bin:0x003AB720 sub_003AB720
s32 sub_003AB720(void) {
    return sub_003AB724();
}
