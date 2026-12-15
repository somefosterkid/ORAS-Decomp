#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001FACF0(void);

//! code.bin:0x001FACEC sub_001FACEC
s32 sub_001FACEC(void) {
    return sub_001FACF0();
}
