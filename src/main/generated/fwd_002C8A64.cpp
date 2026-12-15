#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_002C8A68(void);

//! code.bin:0x002C8A64 sub_002C8A64
s32 sub_002C8A64(void) {
    return sub_002C8A68();
}
