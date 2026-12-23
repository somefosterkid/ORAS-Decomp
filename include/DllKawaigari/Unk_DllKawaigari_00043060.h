#ifndef INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_00043060_H
#define INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_00043060_H
#include "types.h"

struct Unk_DllKawaigari_00043060_Sub38 {
    u8 pad_0[0xc];
    void *m_C;
};

// parameter block of the object held at m_9C
struct Unk_DllKawaigari_00043060_Param {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    u8 m_10;
    s32 m_14;
};

// the object held at m_9C (only its size is known here)
struct Unk_DllKawaigari_00043060_Obj {
    u8 m_0[0xd4];
};

struct Unk_DllKawaigari_00043060 {
    u8 pad_0[8];
    void *m_8;
    u8 pad_C[4];
    void *m_10;
    u8 pad_14[0x24];
    Unk_DllKawaigari_00043060_Sub38 *m_38;
    u8 pad_3C[0xc];
    void *m_48;
    s32 m_4C;
    u8 pad_50[0x36];
    s16 m_86;
    s16 m_88;
    u8 pad_8A[2];
    u8 m_8C;
    u8 pad_8D[0xf];
    Unk_DllKawaigari_00043060_Obj *m_9C;
    f32 m_A0;
};
#endif
