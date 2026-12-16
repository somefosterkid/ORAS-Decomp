// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDA0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDA0C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDA0C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 3 slots
// RTTI: gfl::grp::g3d::BloomFilter
class Unk_main_vtable_005DDA0C {
public:
    Unk_main_vtable_005DDA0C(u32 a1, u32 a2);  // ctor code.bin:00381DA4
    virtual ~Unk_main_vtable_005DDA0C();  // slots 0,1
    virtual void vf2();  // slot 2
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    Unk_main_vtable_005DDA0C_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    Unk_main_vtable_005DDA0C_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    u8 unk_18[0x8];
    Unk_main_vtable_005DDA0C_Poly *m_20;  // +0x20, 1 fn, slots called 0x4
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    u8 unk_2C[0x8];
    u32 m_34;  // +0x34, 1 fn
    void * m_38;  // +0x38, 1 fn
    u8 unk_3C[0x8];
    Unk_main_vtable_005DDA0C_Poly *m_44;  // +0x44, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
