#include "types.h"

// The game's "mov r0, r0" here is this tail call: armlink replaces a b to the function placed
// right after with a NOP (see docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
u32 f_DllKawaigari_00013948();

//! DllKawaigari:0x00013944 f_DllKawaigari_00013944
u32 f_DllKawaigari_00013944() {
    return f_DllKawaigari_00013948();
}
