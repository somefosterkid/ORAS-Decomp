#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_2A8C0_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_2A8C0_H
#include "types.h"

// Guessed: 0x0002A8C0 is entered with the base at +0x84 of an object. Only offsets and slots are the game's.
struct Unk_DllSangoZukan_2A8C0_Handler {
    virtual s32 vf0(s32 a);
};
struct Unk_DllSangoZukan_2A8C0_Head {
    virtual ~Unk_DllSangoZukan_2A8C0_Head();
    u8 unk_4[0x80];
};
struct Unk_DllSangoZukan_2A8C0_Base84 {
    virtual void vf0();
};
struct Unk_DllSangoZukan_2A8C0 : Unk_DllSangoZukan_2A8C0_Head, Unk_DllSangoZukan_2A8C0_Base84 {
    u8 unk_88[0x58];
    Unk_DllSangoZukan_2A8C0_Handler *m_e0;
    s32 m_e4;
    s32 m_e8;
};
#endif
