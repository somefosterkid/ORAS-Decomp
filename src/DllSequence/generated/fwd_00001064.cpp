#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllSequence_00001068(void *a);

//! DllSequence:0x00001064 f_DllSequence_00001064
s32 f_DllSequence_00001064(void *a) {
    return f_DllSequence_00001068(a);
}
