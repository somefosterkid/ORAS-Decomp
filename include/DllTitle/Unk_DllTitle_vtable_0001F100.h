// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F100_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F100_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F100_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllTitle; vtable of 3 slots
// RTTI: mw::mo::helper::PcmAudioPresentation; base mw::mo::helper::AudioPresentationBuffer at +0x0
class Unk_DllTitle_vtable_0001F100 {
public:
    virtual void vf0(u32 a1, u32 a2);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    Unk_DllTitle_vtable_0001F100_Poly *m_4;  // +0x4, 2 fn, slots called 0xc
    Unk_DllTitle_vtable_0001F100_Poly *m_8;  // +0x8, 3 fn, slots called 0xc
    void * m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 2 fn
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    u8 m_24;  // +0x24, 1 fn
    u8 m_25;  // +0x25, 1 fn
};

// 32-bit layout: at least 0x26 bytes (highest member seen); allocation sites disagree or are absent
#endif
