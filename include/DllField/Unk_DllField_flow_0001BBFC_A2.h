#ifndef G6_UNK_DLLFIELD_FLOW_0001BBFC_A2_H
#define G6_UNK_DLLFIELD_FLOW_0001BBFC_A2_H
#include "MathTypes.h"

#include "types.h"

class Unk_DllField_vtable_00107604;

// g6t272 typeclus.py: the argument class of 9 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1BBFC/2 89444/1 1D0B4/2 79844/0 9F350/0 1EFC4/3 89460/2 9E7FC/0 ...
struct Unk_DllField_flow_0001BBFC_A2 {
    u8 m_0;
    u8 m_pad0[0x3];
    u32 m_4;
    u8 m_pad1[0x8];
    u8 m_10;
    u8 m_11;
    u8 m_pad2[0x2];
    void *m_14;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad3[0x14];
    s32 m_2c;
    u8 m_pad4[0x4];
    void *m_34;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad5[0x18];
    s32 m_50;
    u8 m_pad6[0x4];
    u32 m_58;
    s32 m_5c;
    u8 m_pad7[0x20];
    s32 m_80;
    s32 m_84;
    s32 m_88;
    s32 m_8c;
    u8 m_pad8[0xA01];
    u8 m_a91;
    u8 m_pad9[0xE];
    Unk_DllField_vtable_00107604 *m_aa0;  // fieldinfer: was s32, 2 fn (asm)
    Unk_DllField_vtable_00107604 *m_aa4;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad10[0x4];
    s32 m_aac;
    u8 m_pad11[0x8];
    u8 m_ab8;
    u8 m_pad12[0x1];
    u8 m_aba;
    u8 m_pad13[0x39];
    s32 m_af4;
    void *m_af8;  // fieldinfer: was u32, 3 fn (asm)
    u32 m_afc;
    u8 m_pad14[0x68];
    u32 m_b68;
    u8 m_pad15[0xC];
    s16 m_b78;
    s16 m_b7a;
    u8 m_pad16[0xC];
    u32 m_b88;
    u32 m_b8c;
    u32 m_b90;
    u32 m_b94;
    u32 m_b98;
    u32 m_b9c;
    u32 m_ba0;
    u32 m_ba4;
    u8 m_pad17[0x4];
    u32 m_bac;
    Vec4 m_bb0;  // fieldinfer: +0xbb0, 1 fn (asm, moved as one)
    u8 m_pad18[0x4];
    u8 m_bc4;
    u8 m_pad19[0x3];
    u8 m_bc8;
    u8 m_bc9;
    u8 m_pad20[0x13C];
    s8 m_d06;
    u8 m_pad21[0x45];
    u32 m_d4c;
    u32 m_d50;
    u8 m_pad22[0x100];
    u8 m_e54;
    u8 m_e55;
    u8 m_pad23[0x3FA];
    u8 m_1250;
    u8 m_pad24[0x19B];
    u8 m_13ec;
    u8 m_pad25[0x3];
    s16 m_13f0;
    u8 m_pad26[0x2];
    f32 m_13f4;
    s32 m_13f8;
    s32 m_13fc;
    s32 m_1400;
    f32 m_1404;
    s32 m_1408;
    s32 m_140c;
    s32 m_1410;
    s32 m_1414;
};

#endif
