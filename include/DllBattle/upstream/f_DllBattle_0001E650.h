#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0001E650_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0001E650_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0001E650.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_SideInfo {
    u8 pad_0[0x7EC];
    u8 unk_7EC[10];
    u8 pad_7F6[0x1F];
    u8 unk_815;
};

struct Unk_DllBattle_Fighter_f_DllBattle_0001E650 {
    void* unk_0;
};

struct Unk_DllBattle_Party_f_DllBattle_0001E650 {
    Unk_DllBattle_Fighter_f_DllBattle_0001E650* m_members[6];
    u8 m_count;
};

struct Unk_DllBattle_Parties {
    u32 unk_0;
    Unk_DllBattle_Party_f_DllBattle_0001E650 m_parties[4];
};

struct Unk_DllBattle_Judge {
    u32 unk_0;
    Unk_DllBattle_SideInfo* unk_4;
    Unk_DllBattle_Parties* unk_8;
};

#endif
