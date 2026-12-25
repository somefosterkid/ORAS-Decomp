#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F370_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F370_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_CodecAllocator.h"
#include "iface/Unk_iface_N6MoLive11StreamCodecINS_10VideoCodecEEE.h"

// Unk_DllTitle_vtable_0001F370 (module DllTitle, as-rev2 vtable): generated from the code of its 7 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllTitle_vtable_0001F370 : public Unk_iface_N6MoLive11StreamCodecINS_10VideoCodecEEE {
public:
    // inlined into DllTitle:00018CC8 (1 and 12 stay) and, below the derived constructor, into DllTitle:00018F38
    Unk_DllTitle_vtable_0001F370(Unk_DllTitle_CodecAllocator *allocator, u32 owner)
        : m_4(0), m_8(0), m_c(allocator), m_10(owner), m_14(-1)
    {
        m_8 = 12;
        m_4 = 1;
    }
    virtual ~Unk_DllTitle_vtable_0001F370();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2, DllTitle:0001BD9C; parameters: lower bound from its code
    virtual void vf3(u32 a1, u32 a2);  // slot 3, DllTitle:00018D18; parameters: lower bound from its code
    virtual void vf4();  // slot 4, DllTitle:0001C1A4
    virtual void vf5(u32 a1);  // slot 5, DllTitle:0001BE44; parameters: lower bound from its code
    virtual void vf6(u32 a1);  // slot 6, DllTitle:00018DC0; parameters: lower bound from its code
    u32 m_4;   // +0x4: the kind of the record, 1 or 3
    u32 m_8;   // +0x8: 12 or 13
    Unk_DllTitle_CodecAllocator *m_c;  // +0xc
    u32 m_10;  // +0x10
    s32 m_14;  // +0x14: -1 until the header is read (DllTitle:00018D18)
    u8 m_18;  // +0x18, 4 fn
    u8 unk_19[0x1];
    u16 m_1a;  // +0x1a, 3 fn
    u16 m_1c;  // +0x1c, 3 fn
    u16 m_1e;  // +0x1e, 3 fn
    u16 m_20;  // +0x20, 3 fn
    u8 m_22;  // +0x22, 3 fn
    u8 m_23;  // +0x23, 3 fn
};

// 32-bit build: the object is at least 0x24 bytes (highest member seen).
#endif
