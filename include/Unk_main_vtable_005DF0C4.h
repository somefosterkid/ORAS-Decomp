// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF0C4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF0C4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF0C4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: field::EventContestCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF0C4 {
public:
    virtual ~Unk_main_vtable_005DF0C4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0x8];
    Unk_main_vtable_005DF0C4_Poly *m_c;  // +0xc, 1 fn, slots called 0x34
    u8 unk_10[0x8];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    void * m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u8 m_44;  // +0x44, 1 fn
    u8 m_45;  // +0x45, 1 fn
    u8 m_46;  // +0x46, 1 fn
    u8 unk_47[0x9];
    u32 m_50;  // +0x50, 1 fn
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 1 fn
    u8 unk_57[0x1];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x104];
    u8 m_164;  // +0x164, 1 fn
    u8 m_165;  // +0x165, 1 fn
    u8 m_166;  // +0x166, 1 fn
    u8 m_167;  // +0x167, 1 fn
    u8 unk_168[0x440];
    u32 m_5a8;  // +0x5a8, 1 fn
    u32 m_5ac;  // +0x5ac, 1 fn
    u8 unk_5B0[0x10];
    u8 m_5c0;  // +0x5c0, 1 fn
    u8 unk_5C1[0x3];
    u32 m_5c4;  // +0x5c4, 1 fn
};

// 32-bit layout: at least 0x5c8 bytes (highest member seen); allocation sites disagree or are absent
#endif
