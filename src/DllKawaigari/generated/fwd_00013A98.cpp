#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllKawaigari_00013A9C(void *a, s32 b);

//! DllKawaigari:0x00013A98 f_DllKawaigari_00013A98
s32 f_DllKawaigari_00013A98(void *a, s32 b) {
    return f_DllKawaigari_00013A9C(a, b);
}
