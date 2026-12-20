#ifndef G6_UNK_DLLBAG_THIS_0000D9E8_H
#define G6_UNK_DLLBAG_THIS_0000D9E8_H

#include "types.h"

// Fields at the offsets and widths the DllBag menu-flow functions access (game asm): sub_DllBag_0000D9E8, 9D10, 1127C, 7470.
#include "Vec3.h"

// by-value record passed on the stack to sub_DllBag_00008CF4 (ldm of two words + one float)
struct Unk_DllBag_D9E8_Param {
    s32 m_mode;
    s32 m_ival;
    f32 m_timer;
};

struct Unk_DllBag_D9E8_Obj {
    void * m_0;
    u8 m_pad0[0x4];
    void * m_8;
    u8 m_pad1[0x8];
    u8 m_14;
    u8 m_pad2[0x43];
    void * m_58;
    void * m_5c;
};

struct Unk_DllBag_D9E8_Slot {
    Unk_DllBag_D9E8_Obj * m_0;
    u8 m_pad0[0xc];
    u32 m_10;
    void * m_14;
    u8 m_pad1[0x14];
    u8 m_2c;
    u8 m_pad2[0xd];
    u8 m_3a;
    u8 m_pad3[0x11];
    u16 m_4c;
    u8 m_pad4[0xa];
    s32 m_58;
    u8 m_pad5[0x30];
    Vec3 m_8c;
    Vec3 m_98;
    u8 m_pad6[0xc];
    u8 m_b0;
    u8 m_b1;
    u16 m_b2;
    s32 m_b4;
    f32 m_b8;
    u8 m_pad7[0x58];
    u32 m_114;
    u8 m_pad8[0xc];
    u8 m_124;
    u8 m_pad9[0x3];
    u32 m_128;
};

struct Unk_DllBag_D9E8_Mode {
    u8 m_0;
    u8 m_1;
    u8 m_pad0[0x2];
    u32 m_4;
    u8 m_pad1[0x20];
    s32 m_28;
    s32 m_2c;
    void * m_30;
    u8 m_pad2[0xc];
    s16 m_40;
    s16 m_42;
};

struct Unk_DllBag_D9E8_Win {
    Unk_DllBag_D9E8_Mode * m_0;
    u8 m_pad0[0x30];
    s32 m_34;
};

struct Unk_DllBag_D9E8_This {
    u8 m_pad0[0x8];
    Unk_DllBag_D9E8_Win m_8;
    u8 m_pad1[0x4];
    union { s32 m_44; f32 m_44f; };
    s32 m_48;
    s32 m_4c;
    u8 m_pad2[0x8];
    Unk_DllBag_D9E8_Slot * m_58;
    u32 m_5c;
    void * m_60;
};

#endif
