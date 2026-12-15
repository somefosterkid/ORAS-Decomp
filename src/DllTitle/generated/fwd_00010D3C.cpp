#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllTitle_00010D40(void *a, s32 b, s32 c, s32 d);

//! DllTitle:0x00010D3C f_DllTitle_00010D3C
s32 f_DllTitle_00010D3C(void *a, s32 b, s32 c, s32 d) {
    return f_DllTitle_00010D40(a, b, c, d);
}
