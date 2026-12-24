#ifndef DLLFIELD_UNK_DLLFIELD_EVENT0005A3E0_H
#define DLLFIELD_UNK_DLLFIELD_EVENT0005A3E0_H
#include "types.h"
struct Unk_main_Heap;
// Guessed layouts; only the offsets are the game's.
struct Unk_DllField_Sys0005A3E0_C {
    u8 m_pad0[0x18];
    void *m_18; // +0x18
};
struct Unk_DllField_Work0005A3E0 {
    u8 m_pad0[0xC];
    Unk_DllField_Sys0005A3E0_C *m_c; // +0x0C
};
struct Unk_DllField_Ret0005A3E0 {
    u8 m_pad0[0x90];
    u32 m_90; // +0x90
};
struct Unk_DllField_Event0005A3E0 {
    u8 m_pad0[0x24C];
    s32 m_24c; // +0x24C
    u8 m_250;  // +0x250
    u8 m_pad251[0x28C - 0x251];
    s32 m_28c; // +0x28C
    s32 m_290;
    s32 m_294;
    s32 m_298;
    s32 m_29c;
    s32 m_2a0;
    u8 m_2a4; // +0x2A4
    u8 m_pad2a5[0x2C4 - 0x2A5];
    void SetValues(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
        m_28c = a;
        m_290 = b;
        m_294 = c;
        m_298 = d;
        m_29c = e;
        m_2a0 = f;
    }
};
#endif
