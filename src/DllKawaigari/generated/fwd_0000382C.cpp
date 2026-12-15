#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllKawaigari_00003830(void *a, s32 b);

//! DllKawaigari:0x0000382C f_DllKawaigari_0000382C
s32 f_DllKawaigari_0000382C(void *a, s32 b) {
    return f_DllKawaigari_00003830(a, b);
}
