#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 f_DllPokeList_000035F4(void *a);

//! DllPokeList:0x000035F0 f_DllPokeList_000035F0
s32 f_DllPokeList_000035F0(void *a) {
    return f_DllPokeList_000035F4(a);
}
