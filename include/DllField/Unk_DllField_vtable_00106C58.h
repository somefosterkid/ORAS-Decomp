// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C58_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C58_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106C58_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: app::pss::pss_top_list::MainSystem; base netapp::pss::PssPersonalListener at +0x0
class Unk_DllField_vtable_00106C58 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1, u32 a2);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    Unk_DllField_vtable_00106CE0 *m_4;  // +0x4, 5 fn, slots called 0x18
    u8 unk_8[0x18];
    void * m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    Unk_DllField_vtable_00106C58_Poly *m_28;  // +0x28, 4 fn, slots called 0x4
    u8 unk_2C[0x4];
    u8 m_30;  // +0x30, 3 fn
};

// 32-bit layout: at least 0x31 bytes (highest member seen); allocation sites disagree or are absent
#endif
