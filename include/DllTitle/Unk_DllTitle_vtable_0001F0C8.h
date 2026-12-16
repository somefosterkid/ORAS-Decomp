// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F0C8_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F0C8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F0C8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllTitle; vtable of 7 slots
// RTTI: mw::mo::helper::GlVideoPresentation; base mw::mo::helper::VideoPresentationBuffer at +0x0
class Unk_DllTitle_vtable_0001F0C8 {
public:
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    Unk_DllTitle_vtable_0001F0C8_Poly *m_4;  // +0x4, 2 fn, slots called 0xc
    u32 m_8;  // +0x8, 2 fn
    void * m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u8 unk_18[0x18];
    u32 m_30;  // +0x30, 1 fn
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
