#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D0B04_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D0B04_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D0B04.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000D0B04__DllBattle_0x000D0B04.cpp
#include "types.h"
struct Btl_Setup_f_DllBattle_000D0B04 {
    u32 unk_0;
    void* heap;
};
struct Unk_DllBattle_Parts_f_DllBattle_000D0B04 {
    u8 parts[7][0x10];
    s32 at[7];
};
struct Unk_DllBattle_Extra {
    u32 a, b;
};
struct Unk_DllBattle_ShaderModel {
    u8 unk_0[0x17C];
    s32 count;
    Unk_DllBattle_Parts_f_DllBattle_000D0B04* parts;
};

#endif
