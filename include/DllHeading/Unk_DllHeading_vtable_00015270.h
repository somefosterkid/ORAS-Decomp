// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015270_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015270_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHeading_vtable_00015270_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllHeading; vtable of 2 slots
// RTTI: app::heading::Model
class Unk_DllHeading_vtable_00015270 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 2 fn
    u8 unk_C[0xa0];
    Unk_DllHeading_vtable_00015270_Poly *m_ac;  // +0xac, 2 fn, slots called 0x4
    Unk_DllHeading_vtable_00015270_Poly *m_b0;  // +0xb0, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0xb4 bytes (highest member seen); allocation sites disagree or are absent
#endif
