#include "types.h"

// The leading "mov r0, r0" of the game: a tail call to the function placed right after,
// which armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP).
s32 f_DllKawaigari_00010B54(void *p);

//! DllKawaigari:0x00010B50 f_DllKawaigari_00010B50
s32 f_DllKawaigari_00010B50(void *p) {
    return f_DllKawaigari_00010B54(p);
}
