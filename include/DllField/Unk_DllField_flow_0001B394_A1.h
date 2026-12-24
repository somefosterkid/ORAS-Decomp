#ifndef G6_UNK_DLLFIELD_FLOW_0001B394_A1_H
#define G6_UNK_DLLFIELD_FLOW_0001B394_A1_H

#include "types.h"

class Unk_DllField_flow_000781B8_A0;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1B394/1 A7B08/0 9DB10/0 26BEC/1 9BC84/0 9CE2C/0
struct Unk_DllField_flow_0001B394_A1 {
    u8 m_pad0[0x4];
    struct Unk_main_Heap *m_4;  // heap the children are allocated from
    u8 m_pad1[0x4];
    s32 m_c;
    u32 m_10;
    u8 m_pad2[0x1];
    s8 m_15;
    u8 m_pad3[0x4];
    s16 m_1a;
    u8 m_pad4[0x2];
    s16 m_1e;
    u8 m_pad5[0x4];
    u32 m_24;
    u8 m_pad6[0x4];
    u32 m_2c;
    u8 m_pad7[0xC];
    s32 m_3c;
    u8 m_pad8[0x20];
    s32 m_60;
    u8 m_pad9[0x88];
    u32 m_ec;
    u8 m_pad10[0x4];
    u32 m_f4;
    u8 m_pad11[0x8];
    void *m_100;  // fieldinfer: was s32, 2 fn (asm)
    u32 m_104;
    u8 m_pad12[0x4];
    Unk_DllField_flow_000781B8_A0 *m_10c;  // fieldinfer: was u32, 1 fn (asm)
    f32 m_110;
    u8 m_pad13[0x2C];
    u32 m_140;
    u32 m_144;
    u32 m_148;
    u8 m_pad14[0x14];
    u32 m_160;
    u32 m_164;
    u8 m_pad15[0x10];
    u32 m_178;
    u8 m_pad16[0x4];
    u32 m_180;
    u8 m_pad17[0x48];
    u32 m_1cc;
    u8 m_pad18[0x4];
    s32 m_1d4;
    u8 m_pad19[0x20];
    s32 m_1f8;
};

#endif
