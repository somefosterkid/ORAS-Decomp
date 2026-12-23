// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD7F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD7F4_H

#include "types.h"
struct Unk_main_vtable_005DD7F4_28;
struct Unk_main_vtable_005DD7F4_24;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD7F4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module code.bin; vtable of 5 slots
// RTTI: gfl::ui::VectorDevice
//   base gfl::ui::Device at +0x0
class Unk_main_vtable_005DD7F4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(f32 f0, f32 f1, f32 f2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    Unk_main_vtable_005DD7F4_Poly *m_4;  // +0x4, 1 fn, slots called 0x8,0xc,0x10,0x14
    void * m_8;  // +0x8, 1 fn
    void * m_c;  // +0xc, 1 fn
    void * m_10;  // +0x10, 1 fn
    u8 m_14;  // +0x14, 1 fn
    u8 unk_15[0x3];
    void * m_18;  // +0x18, 1 fn
    u8 unk_1C[0x2];
    u8 m_1e;  // +0x1e, 1 fn
    u8 m_1f;  // +0x1f, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    Unk_main_vtable_005DD7F4_24 *m_24;  // +0x24, 2 fn
    Unk_main_vtable_005DD7F4_28 *m_28;  // +0x28, 2 fn
    void * m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    void * m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
