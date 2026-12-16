// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5640_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5640_H

#include "types.h"
#include "Unk_main_vtable_005DA5B4.h"

class Unk_main_vtable_005D66D0;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5640_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 12 slots
// RTTI: nn::nex::JobDeriveKey
//   base nn::nex::Job at +0x0
class Unk_main_vtable_005D5640 {
public:
    Unk_main_vtable_005D5640(Unk_main_vtable_005D66D0 *a1, Unk_main_vtable_005D66D0 *a2);  // ctor code.bin:002532B0
    virtual ~Unk_main_vtable_005D5640();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 unk_4[0x20];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x8];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u8 unk_38[0x4];
    u32 m_3c;  // +0x3c, 1 fn
    Unk_main_vtable_005D5640_Poly *m_40;  // +0x40, 3 fn, slots called 0x4,0x8,0x1c
    f32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x8];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x4];
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x20];
    Unk_main_vtable_005DA5B4 *m_90;  // +0x90, 1 fn
};

// 32-bit layout: at least 0x94 bytes (highest member seen); allocation sites disagree or are absent
#endif
