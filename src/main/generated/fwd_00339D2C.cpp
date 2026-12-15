#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_00339D30(void);

//! code.bin:0x00339D2C sub_00339D2C
s32 sub_00339D2C(void) {
    return sub_00339D30();
}
