#ifndef INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_000045CC_H
#define INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_000045CC_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_000045CC.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllUSSecretBase_Flag {
    u16 unk_0;
    u8 kind;
    u8 unk_3;
};

struct Unk_DllUSSecretBase_Flags {
    u8 pad_0[0x54];
    Unk_DllUSSecretBase_Flag m_flags[6];
};

struct Unk_DllUSSecretBase_Global {
    u8 pad_0[0xC];
    void* unk_C;
};

#endif
