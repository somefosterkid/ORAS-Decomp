// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD2CC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD2CC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD2CC_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 9 slots
class Unk_main_vtable_005DD2CC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u8 m_18;  // +0x18, 4 fn
    u8 unk_19[0x3];
    Unk_main_vtable_005DD2CC_Poly *m_1c;  // +0x1c, 2 fn, slots called 0x4
    u8 unk_20[0x8];
    u32 m_28;  // +0x28, 4 fn
    u8 unk_2C[0x10];
    u16 m_3c;  // +0x3c, 1 fn
    u16 m_3e;  // +0x3e, 1 fn
    u16 m_40;  // +0x40, 2 fn
    u8 m_42;  // +0x42, 2 fn
    u8 unk_43[0x11];
    u8 m_54;  // +0x54, 1 fn
    u8 unk_55[0x3];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u8 m_60;  // +0x60, 1 fn
    u8 unk_61[0xb];
    void * m_6c;  // +0x6c, 3 fn
    u8 m_70;  // +0x70, 1 fn
    u8 m_71;  // +0x71, 1 fn
};

// 32-bit layout: at least 0x72 bytes (highest member seen); allocation sites disagree or are absent
#endif
