#ifndef INCLUDE_UNK_DLLKAWAIGARI_TOUCH_000422D0_H
#define INCLUDE_UNK_DLLKAWAIGARI_TOUCH_000422D0_H

#include "types.h"

// module DllKawaigari: the objects sub_DllKawaigari_000422D0 works on (only the members it touches are known)

// a row of data_DllKawaigari_000E0D38 (stride 0x28)
struct Unk_DllKawaigari_Motion {
    u32 m_0[7];
    u32 m_1c;  // +0x1c, motion passed to sub_DllKawaigari_0001DC18
    u32 m_20[2];
};

extern "C" const Unk_DllKawaigari_Motion data_DllKawaigari_000E0D38[];

// what sub_DllKawaigari_00000248 returns
struct Unk_DllKawaigari_Mesh {
    u8 m_0[0xb7];
    u8 m_b7;  // +0xb7, bit 0 cleared to hide
};

struct Unk_DllKawaigari_ModelHolder {
    u8 m_0[0xc];
    void *m_c;  // +0xc, the mesh set
};

struct Unk_DllKawaigari_PokeInfo {
    u8 m_0[0x14];
    u32 m_14;
};

struct Unk_DllKawaigari_PokeRef {
    u8 m_0[0x1c];
    Unk_DllKawaigari_PokeInfo *m_1c;
};

struct Unk_DllKawaigari_Touch {
    u8 m_0[0x38];
    Unk_DllKawaigari_ModelHolder *m_38;
    u8 m_3c[0xc];
    void *m_48;  // +0x48, the menu object
    s32 m_4c;
    u8 m_50[8];
    s32 m_58;  // +0x58, chosen menu item
    s32 m_5c;
    s32 m_60;  // +0x60, depth
    s32 m_64[3];
};

#endif
