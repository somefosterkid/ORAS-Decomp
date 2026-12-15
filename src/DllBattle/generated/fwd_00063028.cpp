#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllBattle_0006302C(void *a);

//! DllBattle:0x00063028 f_DllBattle_00063028
s32 f_DllBattle_00063028(void *a) {
    return f_DllBattle_0006302C(a);
}
