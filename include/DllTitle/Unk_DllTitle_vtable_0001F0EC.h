// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F0EC_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F0EC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F0EC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllTitle; vtable of 3 slots
// RTTI: ...::AacAudioPresentation
//   base ...::PcmAudioPresentation at +0x0 (Unk_DllTitle_vtable_0001F100)
class Unk_DllTitle_vtable_0001F0EC {
public:
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    Unk_DllTitle_vtable_0001F0EC_Poly *m_4;  // +0x4, 1 fn, slots called 0xc
    void * m_8;  // +0x8, 3 fn
    void * m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x44];
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    u32 m_78;  // +0x78, 2 fn
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    u32 m_80;  // +0x80, 1 fn
    u8 unk_84[0x4];
    u32 m_88;  // +0x88, 2 fn
    u32 m_8c;  // +0x8c, 1 fn
    u8 m_90;  // +0x90, 1 fn
};

// 32-bit layout: at least 0x91 bytes (highest member seen); allocation sites disagree or are absent
#endif
