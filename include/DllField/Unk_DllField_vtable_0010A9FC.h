// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A9FC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A9FC_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B06C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A9FC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
};

// module DllField; vtable of 5 slots
// RTTI: field::subscreen::pss::FM_Pss; base field::subscreen::FM_Base at +0x0 (Unk_DllField_vtable_0010B06C); base field::subscreen::pss::PssProc at +0xe0 (Unk_DllField_vtable_0010AA40); base app::pss::pss_top_list::PssTopListUIListener at +0x57c
// secondary vptr at +0xe0 (vtable DllField:0010AA00, 2 slots)
// secondary vptr at +0x57c (vtable DllField:0010AA10, 4 slots)
class Unk_DllField_vtable_0010A9FC : public Unk_DllField_vtable_0010B06C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    u8 unk_C4[0x1c];
    u32 m_e0;  // +0xe0, 1 fn
    u8 unk_E4[0xc];
    u32 m_f0;  // +0xf0, 1 fn
    u8 unk_F4[0x33c];
    Unk_DllField_vtable_0010A9FC_Poly *m_430;  // +0x430, 1 fn, slots called 0x4
    u8 unk_434[0xdc];
    Unk_DllField_vtable_0010A9FC_Poly *m_510;  // +0x510, 1 fn, slots called 0x4
    u8 unk_514[0x4];
    u32 m_518;  // +0x518, 2 fn
    u32 m_51c;  // +0x51c, 2 fn
    u32 m_520;  // +0x520, 2 fn
    u32 m_524;  // +0x524, 2 fn
    u8 unk_528[0x54];
    u32 m_57c;  // +0x57c, 1 fn
    u32 m_580;  // +0x580, 1 fn
    u8 unk_584[0x4];
    void * m_588;  // +0x588, 2 fn
    u8 unk_58C[0x4];
    Unk_DllField_vtable_0010A9FC_Poly *m_590;  // +0x590, 1 fn, slots called 0x4
    u8 unk_594[0x38];
    Unk_DllField_vtable_0010A9FC_Poly *m_5cc;  // +0x5cc, 2 fn, slots called 0x4,0x14
    Unk_DllField_vtable_0010A9FC_Poly *m_5d0;  // +0x5d0, 1 fn, slots called 0x4
    u8 m_5d4;  // +0x5d4, 2 fn
    u8 m_5d5;  // +0x5d5, 2 fn
    u8 unk_5D6[0x6];
    u8 m_5dc;  // +0x5dc, 1 fn
};

// 32-bit layout: at least 0x5dd bytes (highest member seen); allocation sites disagree or are absent
#endif
