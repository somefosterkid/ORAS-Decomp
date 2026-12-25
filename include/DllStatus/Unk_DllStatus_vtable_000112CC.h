// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000112CC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000112CC_H

#include "types.h"
#include "Unk_main_vtable_005DD480.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_000112CC_Poly {
    virtual ~Unk_DllStatus_vtable_000112CC_Poly();  // slots 0,1 (D1,D0)
};

// one of the records of the layout; its constructor (DllStatus:0000F0AC) does nothing
struct Unk_DllStatus_vtable_000112CC_Row {
    Unk_DllStatus_vtable_000112CC_Row();
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// module DllStatus; vtable of 2 slots
// RTTI: ...::ContestWazaListLayout
//   base ...::G2dLayoutContainer at +0x0 (Unk_main_vtable_005DD480)
class Unk_DllStatus_vtable_000112CC : public Unk_main_vtable_005DD480 {
public:
    Unk_DllStatus_vtable_000112CC();  // inline in DllStatus:00004FC8
    virtual ~Unk_DllStatus_vtable_000112CC();  // slots 0,1
    u8 unk_14[0x4];
    Unk_DllStatus_vtable_000112CC_Poly *m_18;  // +0x18, 2 fn, slots called 0x4
    Unk_DllStatus_vtable_000112CC_Poly *m_1c;  // +0x1c, 2 fn, slots called 0x4
    Unk_DllStatus_vtable_000112CC_Row m_20[4];  // +0x20
    Unk_DllStatus_vtable_000112CC_Row m_50[4];  // +0x50
    void *m_80;  // +0x80
    void *m_84;  // +0x84
    void *m_88;  // +0x88
    void *m_8c;  // +0x8c
    void *m_90;  // +0x90
    f32 m_94;  // +0x94
    Unk_DllStatus_vtable_000112CC_Poly *m_98;  // +0x98, 2 fn, slots called 0x4
    u8 m_9c;  // +0x9c
};

// 32-bit layout: at least 0x9c bytes (highest member seen); allocation sites disagree or are absent
#endif
