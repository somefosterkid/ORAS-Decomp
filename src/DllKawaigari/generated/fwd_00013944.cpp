#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllKawaigari_00013948(void);

//! DllKawaigari:0x00013944 f_DllKawaigari_00013944
s32 f_DllKawaigari_00013944(void) {
    return f_DllKawaigari_00013948();
}
