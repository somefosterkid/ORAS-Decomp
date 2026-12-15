// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5A48_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5A48_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5A48_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 6 slots
class Unk_main_vtable_005D5A48 {
public:
    virtual ~Unk_main_vtable_005D5A48();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    void * m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 3 fn
    void * m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24, 2 fn
    u8 unk_28[0x8];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    Unk_main_vtable_005D5A48_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x4
    u32 m_40;  // +0x40, 1 fn
    void * m_44;  // +0x44, 2 fn
    void * m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 1 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
