#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllUSBigFourDragon_00000184(void *a);

//! DllUSBigFourDragon:0x00000180 f_DllUSBigFourDragon_00000180
s32 f_DllUSBigFourDragon_00000180(void *a) {
    return f_DllUSBigFourDragon_00000184(a);
}
