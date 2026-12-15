#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001FAEBC(void);

//! code.bin:0x001FAEB8 sub_001FAEB8
s32 sub_001FAEB8(void) {
    return sub_001FAEBC();
}
