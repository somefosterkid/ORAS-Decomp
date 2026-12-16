// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010CB8_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010CB8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010CB8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPorocCase; vtable of 2 slots
class Unk_DllPorocCase_vtable_00010CB8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u32 m_4;  // +0x4, 2 fn
    Unk_DllPorocCase_vtable_00010CB8_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_00010CB8_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u8 unk_10[0x4];
    Unk_DllPorocCase_vtable_00010CB8_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    u32 m_18;  // +0x18, 2 fn
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
