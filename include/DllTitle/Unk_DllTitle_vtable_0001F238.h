// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F238_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F238_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F238_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllTitle; vtable of 6 slots
// RTTI: movie::Mobiclipper
//   base ...::AppletInterface at +0x0
// named after its destructor (DllTitle:00011904, slot 4) so that a member's destructor call resolves
class Unk_sub_DllTitle_00011904;
typedef Unk_sub_DllTitle_00011904 Unk_DllTitle_vtable_0001F238;
class Unk_sub_DllTitle_00011904 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual ~Unk_sub_DllTitle_00011904();  // slots 4,5
    u8 unk_4[0x28];
    void * m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x14];
    Unk_DllTitle_vtable_0001F238_Poly *m_44;  // +0x44, 1 fn, slots called 0xc
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x334];
    u32 m_38c;  // +0x38c, 1 fn
    u8 unk_390[0x8];
    u32 m_398;  // +0x398, 1 fn
    u32 m_39c;  // +0x39c, 1 fn
    u32 m_3a0;  // +0x3a0, 1 fn
    u8 m_3a4;  // +0x3a4, 1 fn
    u8 m_3a5;  // +0x3a5, 1 fn
    u8 unk_3A6[0x262];
    void * m_608;  // +0x608, 2 fn
    u8 unk_60C[0x3a4];
    u32 m_9b0;  // +0x9b0, 1 fn
    u8 unk_9B4[0x84];
    u8 m_a38;  // +0xa38, classgrow: game access sites
    u8 unk_A39[0x1f];
};

// 32-bit layout: at least 0x9b4 bytes (highest member seen); allocation sites disagree or are absent
#endif
