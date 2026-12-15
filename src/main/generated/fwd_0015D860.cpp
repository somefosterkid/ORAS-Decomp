#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0015D864(void);

//! code.bin:0x0015D860 sub_0015D860
s32 sub_0015D860(void) {
    return sub_0015D864();
}
