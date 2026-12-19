#ifndef G6_UNK_DLLBATTLE_FLOW_0005F5DC_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0005F5DC_A0_H

#include "types.h"

class Unk_DllBattle_vtable_000E57E0;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: AADA8/0 5C674/0 AB50C/0 5F5DC/0 AC8E4/0
struct Unk_DllBattle_flow_0005F5DC_A0 {
    u8 m_pad0[0x8];
    s8 m_8;
    u8 m_pad1[0x7];
    s32 m_10;
    u8 m_pad2[0xC];
    s32 m_20;
    s32 m_24;
    s32 m_28;
    u8 m_pad3[0x10];
    u32 m_3c;
    u8 m_40;
    u8 m_41;
    u8 m_pad4[0x10];
    u8 m_52;
    u8 m_pad5[0x29];
    void *m_7c;  // fieldinfer: was u32, 3 fn (asm)
    void *m_80;  // fieldinfer: was u32, 3 fn (asm)
    void *m_84;  // fieldinfer: was u32, 3 fn (asm)
    s32 m_88;
    u8 m_pad6[0x7];
    s8 m_93;
    u8 m_pad7[0xC];
    s8 m_a0;
    u8 m_pad8[0x4F];
    u8 m_f0;
    u8 m_pad9[0x2F];
    u8 m_120;
    u8 m_121;
    u8 m_pad10[0xA];
    s32 m_12c;
    u8 m_130;
    u8 m_pad11[0x3];
    s32 m_134;
    u8 m_pad12[0xB4];
    u8 m_1ec;
    u8 m_1ed;
    u8 m_pad13[0x1E];
    s32 m_20c;
    u8 m_pad14[0x8];
    s32 m_218;
    u8 m_pad15[0x8];
    s32 m_224;
    s8 m_228;
    s8 m_229;
    u8 m_22a;
    u8 m_pad16[0x5];
    u8 m_230;
    u8 m_231;
    u8 m_pad17[0x1BE];
    void *m_3f0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad18[0xD0];
    Unk_DllBattle_vtable_000E57E0 *m_4c4;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad19[0x2AC];
    s32 m_774;
    s32 m_778;
    u8 m_pad20[0xC4];
    u8 m_840;
    u8 m_pad21[0x173];
    s32 m_9b4;
    s32 m_9b8;
    s32 m_9bc;
    s32 m_9c0;
};

#endif
