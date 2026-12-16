// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AE44_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AE44_H

#include "types.h"
#include "Unk_main_vtable_005E0374.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AE44_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: field::subscreen::pss::subproc::PssSubProcVoiceChatConnect; base field::subscreen::pss::subproc::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50); base field::subscreen::pss::subproc::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
// secondary vptr at +0x38 (vtable DllField:0010AE48, 2 slots)
class Unk_DllField_vtable_0010AE44 {
public:
    virtual ~Unk_DllField_vtable_0010AE44();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x18];
    u32 m_1c;  // +0x1c, 2 fn
    void * m_20;  // +0x20, 3 fn
    Unk_main_vtable_005E0374 *m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x8];
    u32 m_38;  // +0x38, 1 fn
    u8 unk_3C[0x8];
    Unk_DllField_vtable_0010AE44_Poly *m_44;  // +0x44, 1 fn, slots called 0x14
    u8 unk_48[0x8];
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    u8 unk_52[0x2];
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    Unk_DllField_vtable_0010AE44_Poly *m_64;  // +0x64, 1 fn, slots called 0x4,0x8
    Unk_DllField_vtable_0010AE44_Poly *m_68;  // +0x68, 2 fn, slots called 0x4
    u8 unk_6C[0x4];
    u32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x4];
    u32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    Unk_DllField_vtable_0010AE44_Poly *m_84;  // +0x84, 2 fn, slots called 0x4
    u32 m_88;  // +0x88, 1 fn
    u8 unk_8C[0x18];
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u8 m_ac;  // +0xac, 1 fn
    u8 m_ad;  // +0xad, 1 fn
};

// 32-bit layout: at least 0xae bytes (highest member seen); allocation sites disagree or are absent
#endif
