// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED60_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED60_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DED60_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 10 slots
// RTTI: ...::BaseMotionCharacter
//   base proj::motion::Motion at +0x0 (Unk_main_vtable_005DED90)
class Unk_main_vtable_005DED60 {
public:
    virtual ~Unk_main_vtable_005DED60();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, f32 f0);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_4[0x22];
    u8 m_26;  // +0x26, 3 fn
    u8 unk_27[0x15];
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x2];
    u16 m_4a;  // +0x4a, 1 fn
    u16 m_4c;  // +0x4c, 2 fn
    u16 m_4e;  // +0x4e, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 2 fn
    u8 unk_5C[0x4];
    u32 m_60;  // +0x60, 2 fn
    u8 unk_64[0x10];
    u8 m_74;  // +0x74, 2 fn
    u8 unk_75[0x3];
    u32 m_78;  // +0x78, 2 fn
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x63];
    Unk_main_vtable_005DED60_Poly *m_e0;  // +0xe0, 1 fn, slots called 0x18
    u8 unk_E4[0x20];
    u32 m_104;  // +0x104, 1 fn
    u32 m_108;  // +0x108, 1 fn
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, 1 fn
    u8 unk_114[0x14];
    f32 m_128;  // +0x128, 1 fn
    u8 unk_12C[0x14];
    u32 m_140;  // +0x140, 1 fn
    u8 unk_144[0x5];
    u8 m_149;  // +0x149, 1 fn
    u8 unk_14A[0x2a];
    u32 m_174;  // +0x174, 2 fn
};

// 32-bit layout: at least 0x178 bytes (highest member seen); allocation sites disagree or are absent
#endif
