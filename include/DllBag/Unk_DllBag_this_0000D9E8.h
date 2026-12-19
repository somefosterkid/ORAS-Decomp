#ifndef G6_UNK_DLLBAG_THIS_0000D9E8_H
#define G6_UNK_DLLBAG_THIS_0000D9E8_H

#include "types.h"

// Fields at the offsets and widths the DllBag menu-flow functions access (game asm): sub_DllBag_0000D9E8, 9D10, 1127C.
struct Unk_DllBag_D9E8_Obj {
    void * m_0;
    u8 m_pad0[0x4];
    void * m_8;
    u8 m_pad1[0x4c];
    void * m_58;
    void * m_5c;
};

struct Unk_DllBag_D9E8_Slot {
    Unk_DllBag_D9E8_Obj * m_0;
    u8 m_pad0[0xc];
    u32 m_10;
    u8 m_pad1[0x26];
    u8 m_3a;
    u8 m_pad2[0x11];
    u16 m_4c;
    u8 m_pad3[0xa];
    s32 m_58;
    u8 m_pad4[0xb8];
    u32 m_114;
    u8 m_pad5[0xc];
    u8 m_124;
    u8 m_pad6[0x3];
    u32 m_128;
};

struct Unk_DllBag_D9E8_Mode {
    u8 m_0;
    u8 m_1;
    u8 m_pad0[0x2a];
    s32 m_2c;
    void * m_30;
};

struct Unk_DllBag_D9E8_Win {
    Unk_DllBag_D9E8_Mode * m_0;
    u8 m_pad0[0x30];
    s32 m_34;
};

struct Unk_DllBag_D9E8_This {
    u8 m_pad0[0x8];
    Unk_DllBag_D9E8_Win m_8;
    u8 m_pad1[0x18];
    Unk_DllBag_D9E8_Slot * m_58;
    u32 m_5c;
    void * m_60;
};

#endif
