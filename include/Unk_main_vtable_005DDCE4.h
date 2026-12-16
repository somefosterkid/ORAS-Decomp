// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDCE4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDCE4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDCE4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 5 slots
// RTTI: gfl::grp::g3d::SortingMaterialIdGenerator; base nw::gfx::IMaterialIdGenerator at +0x0
class Unk_main_vtable_005DDCE4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    u32 m_4;  // +0x4, 1 fn
    Unk_main_vtable_005DDCE4_Poly *m_8;  // +0x8, 1 fn, slots called 0x8,0xc
    u32 m_c;  // +0xc, 2 fn
    void * m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 1 fn
    Unk_main_vtable_005DDCE4_Poly *m_18;  // +0x18, 1 fn, slots called 0x8,0xc
    void * m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
