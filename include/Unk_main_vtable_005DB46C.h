// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB46C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB46C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB46C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 9 slots
// RTTI: nw::gfx::AnimBlender
//   base nw::gfx::AnimObject at +0x0
class Unk_main_vtable_005DB46C {
public:
    Unk_main_vtable_005DB46C();  // ctor code.bin:002FC694 code.bin:002FC738 code.bin:00302A94 code.bin:00302B24 code.bin:0030A354 code.bin:0030A430 code.bin:0030A4D4 code.bin:0031B164 code.bin:0031B1E0 code.bin:00378578
    virtual ~Unk_main_vtable_005DB46C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 5 fn
    u32 m_8;  // +0x8, 4 fn
    u8 unk_C[0x4];
    Unk_main_vtable_005DB46C_Poly *m_10;  // +0x10, 2 fn, slots called 0xc
    u32 m_14;  // +0x14, 9 fn
    void * m_18;  // +0x18, 9 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_main_vtable_005DB46C_Poly *m_20;  // +0x20, 5 fn, slots called 0xc
    u32 m_24;  // +0x24, 5 fn
    u32 m_28;  // +0x28, 5 fn
    u8 unk_2C[0x4];
    Unk_main_vtable_005DB46C_Poly *m_30;  // +0x30, 5 fn, slots called 0xc
    u32 m_34;  // +0x34, 5 fn
    u32 m_38;  // +0x38, 5 fn
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
