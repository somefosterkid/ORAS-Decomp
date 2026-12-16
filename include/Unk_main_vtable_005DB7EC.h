// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB7EC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB7EC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB7EC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 9 slots
class Unk_main_vtable_005DB7EC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 1 fn
    void * m_8;  // +0x8, 3 fn
    u8 unk_C[0x8];
    u32 m_14;  // +0x14, 5 fn
    u32 m_18;  // +0x18, 5 fn
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 2 fn
    u8 unk_2C[0x4];
    Unk_main_vtable_005DB7EC_Poly *m_30;  // +0x30, 2 fn, slots called 0xc
    u32 m_34;  // +0x34, 3 fn
    u32 m_38;  // +0x38, 2 fn
    u8 unk_3C[0x4];
    u8 m_40;  // +0x40, 1 fn
    u8 m_41;  // +0x41, 1 fn
    u8 m_42;  // +0x42, 1 fn
};

// 32-bit layout: at least 0x43 bytes (highest member seen); allocation sites disagree or are absent
#endif
