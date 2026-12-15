#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_003396FC(void *a, s32 b);

//! code.bin:0x003396F8 sub_003396F8
s32 sub_003396F8(void *a, s32 b) {
    return sub_003396FC(a, b);
}
