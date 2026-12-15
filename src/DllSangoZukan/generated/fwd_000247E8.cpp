#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllSangoZukan_000247EC(void *a);

//! DllSangoZukan:0x000247E8 f_DllSangoZukan_000247E8
s32 f_DllSangoZukan_000247E8(void *a) {
    return f_DllSangoZukan_000247EC(a);
}
