// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107218_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107218_H
#include "Vec3.h"

#include "types.h"
#include "MemberRecords.h"


// module DllField; vtable of 10 slots
// RTTI: field::MsgWinUnit
//   base app::tool::TalkWindow at +0x0 (Unk_main_vtable_005DD084)
//   base print::MsgCallback at +0x6c
// secondary vptr at +0x6c (vtable DllField:00107230, 1 slots)
class Unk_DllField_vtable_00107218 {
public:
    virtual ~Unk_DllField_vtable_00107218();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 m_18;  // +0x18, 2 fn
    u8 unk_19[0x3];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20[2];  // +0x20: the object DllField 0x0007FC1C passes by address to 0x00000AE8 / 0x00001E20 (g6t991)
    void * m_28;  // +0x28, 3 fn
    u8 unk_2C[0x10];
    u16 m_3c;  // fieldinfer: +0x3c, 6 fn (asm)
    u16 m_3e;  // fieldinfer: +0x3e, 2 fn (asm)
    u16 m_40;  // +0x40, 1 fn
    u8 m_42;  // +0x42, 1 fn
    u8 unk_43[0xd];
    u32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    u8 m_54;  // +0x54, 1 fn
    u8 unk_55[0x3];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u8 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    u8 unk_61[0x3];
    u32 m_64;  // fieldinfer: +0x64, 1 fn (asm)
    u8 unk_68[0x1];
    u8 m_69;  // +0x69, classgrow: game access sites
    u8 unk_6A[0xa];
    u32 m_74;  // +0x74, classgrow: game access sites
    u32 m_78;  // +0x78, 2 fn
    void * m_7c;  // +0x7c, 1 fn
    void * m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    f32 m_88;  // +0x88, 2 fn
    f32 m_8c;  // +0x8c, 2 fn
    f32 m_90;  // +0x90, 1 fn
    f32 m_94;  // +0x94, 3 fn
    f32 m_98;  // +0x98, 2 fn
    f32 m_9c;  // +0x9c, 1 fn
    u32 m_a0;  // +0xa0, classgrow: game access sites
    Vec3 m_a4;  // fieldinfer: +0xa4, 1 fn (membertypes: game copies 3 words as one object)
    u8 m_b0;  // +0xb0, 1 fn
    u8 unk_B1[0x1];
    u8 m_b2;  // fieldinfer: +0xb2, 1 fn (asm)
    u8 unk_B3[0x1];
    u16 m_b4;  // +0xb4, 1 fn
    u16 m_b6;  // +0xb6, 1 fn
    u8 m_b8;  // fieldinfer: +0xb8, 3 fn (asm)
    u8 m_b9;  // fieldinfer: +0xb9, 3 fn (asm)
    u8 m_ba;  // fieldinfer: +0xba, 3 fn (asm)
    u8 m_bb;  // fieldinfer: +0xbb, 3 fn (asm)
    u8 m_bc;  // fieldinfer: +0xbc, 3 fn (asm)
    u8 m_bd;  // fieldinfer: +0xbd, 3 fn (asm)
    u8 m_be;  // fieldinfer: +0xbe, 2 fn (asm)
    u8 m_bf;  // +0xbf, 1 fn
    u32 m_c0;  // fieldinfer: +0xc0, 2 fn (asm)
    u32 m_c4;  // fieldinfer: +0xc4, 1 fn (asm)
    void * m_c8;  // +0xc8, 1 fn
    u8 unk_CC[0xc];
    Vec3 m_d8;  // fieldinfer: +0xd8, 2 fn (membertypes: game copies 3 words as one object)
    u32 m_e4;  // fieldinfer: +0xe4, 1 fn (asm)
    u8 unk_E8[0x4];
    u32 m_ec;  // +0xec, 1 fn
    u8 m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    u8 unk_F1[0x3];
};

// 32-bit layout: 0xf4 bytes (array stride in DllField 0x0007FC1C)
#endif
