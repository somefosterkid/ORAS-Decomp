#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllField_00042514(void *a);

//! DllField:0x00042510 f_DllField_00042510
s32 f_DllField_00042510(void *a) {
    return f_DllField_00042514(a);
}
