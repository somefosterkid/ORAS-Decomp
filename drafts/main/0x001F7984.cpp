//! 0x001F7984 sub_001F7984
// fuzzy twin of 0x001249C8 sub_001249C8 (tools/g6/fuzzytwin.py, similarity 0.897)
#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_001249CC(void *a, s32 b);

s32 sub_001F7984(void *a, s32 b) {
    return sub_001249CC(a, b);
}