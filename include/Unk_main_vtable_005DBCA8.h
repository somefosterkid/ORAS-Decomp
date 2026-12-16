// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBCA8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBCA8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBCA8_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::Camera
//   base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
class Unk_main_vtable_005DBCA8 {
public:
    virtual ~Unk_main_vtable_005DBCA8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    Unk_main_vtable_005DBCA8_Poly *m_4;  // +0x4, 1 fn, slots called 0xc
    void * m_8;  // +0x8, 1 fn
    Unk_main_vtable_005DBCA8_Poly *m_c;  // +0xc, 2 fn, slots called 0x18,0x1c
    void * m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x10];
    s8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x7];
    u32 m_38;  // +0x38, 2 fn
    u8 unk_3C[0x4c];
    u32 m_88;  // +0x88, 2 fn
    u8 unk_8C[0x60];
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u8 unk_FC[0x30];
    u8 m_12c;  // +0x12c, 1 fn
    u8 unk_12D[0x3];
    u32 m_130;  // +0x130, 1 fn
    u8 unk_134[0x10c];
    u32 m_240;  // +0x240, 1 fn
    u8 unk_244[0x14];
    Unk_main_vtable_005DBCA8_Poly *m_258;  // +0x258, 1 fn, slots called 0x10
    u8 unk_25C[0x4];
    Unk_main_vtable_005DBCA8_Poly *m_260;  // +0x260, 1 fn, slots called 0x10
    u8 unk_264[0x4];
    Unk_main_vtable_005DBCA8_Poly *m_268;  // +0x268, 1 fn, slots called 0x0
    u32 m_26c;  // +0x26c, 1 fn
    u8 unk_270[0x28];
    u8 m_298;  // +0x298, 1 fn
};

// 32-bit layout: at least 0x299 bytes (highest member seen); allocation sites disagree or are absent
#endif
