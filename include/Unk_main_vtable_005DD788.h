// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD788_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD788_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD788_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module code.bin; vtable of 5 slots
// RTTI: gfl::ui::TouchPanel
//   base gfl::ui::Device at +0x0
class Unk_main_vtable_005DD788 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    Unk_main_vtable_005DD788_Poly *m_4;  // +0x4, 2 fn, slots called 0x4,0x8,0xc,0x10,0x14
    Unk_main_vtable_005DD788_Poly *m_8;  // +0x8, 3 fn, slots called 0x4
    Unk_main_vtable_005DD788_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    Unk_main_vtable_005DD788_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    u8 m_14;  // +0x14, 1 fn
    u8 unk_15[0x3];
    void * m_18;  // +0x18, 1 fn
    u8 unk_1C[0x2];
    u8 m_1e;  // +0x1e, 1 fn
    u8 m_1f;  // +0x1f, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    void * m_24;  // +0x24, 3 fn
    void * m_28;  // +0x28, 3 fn
    void * m_2c;  // +0x2c, 2 fn
    void * m_30;  // +0x30, 2 fn
    void * m_34;  // +0x34, 1 fn
    void * m_38;  // +0x38, 2 fn
    void * m_3c;  // +0x3c, 2 fn
    void * m_40;  // +0x40, 2 fn
    void * m_44;  // +0x44, 2 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
