#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFCC_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFCC_H

#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF10.h"

// Unk_DllSkyTrip_vtable_0000DFCC (module DllSkyTrip, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllSkyTrip_vtable_0000DFCC : public Unk_DllSkyTrip_vtable_0000DF10 {
public:
    Unk_DllSkyTrip_vtable_0000DFCC();  // constructor, DllSkyTrip:000018E4
    virtual ~Unk_DllSkyTrip_vtable_0000DFCC();  // slots 0,1 (D1,D0), DllSkyTrip:0000C69C
    virtual void vf2();  // slot 2, DllSkyTrip:0000C678
    virtual void vf3();  // slot 3, DllSkyTrip:0000C254
    virtual void vf4();  // slot 4, DllSkyTrip:0000C078; parameters: lower bound from its code
    virtual void vf5();  // slot 5, DllSkyTrip:0000C088
    u8 unk_1c[0x4];
    f32 m_20;  // +0x20, 1 fn
    f32 m_24;  // +0x24, 1 fn
    f32 m_28;  // +0x28, 1 fn
    f32 m_2c;  // typeinfer: +0x2c, 1 fn
    f32 m_30;  // typeinfer: +0x30, 1 fn
    f32 m_34;  // typeinfer: +0x34, 1 fn
    u32 m_38;  // typeinfer: +0x38, 1 fn
    u32 m_3c;  // typeinfer: +0x3c, 1 fn
    u32 m_40;  // typeinfer: +0x40, 1 fn
    u8 unk_44[0xc];
    u8 m_50;  // +0x50, 2 fn
    u8 unk_51[0x1b];
    u32 m_6c;  // +0x6c, 1 fn
    void *m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    f32 m_78;  // +0x78, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_7c;  // +0x7c, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_80;  // +0x80, 1 fn
    f32 m_84;  // +0x84, 1 fn
    void *m_88;  // +0x88, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u32 m_8c;  // +0x8c, 2 fn
    u32 m_90;  // +0x90, 1 fn
};

// 32-bit build: the object is at least 0x94 bytes (highest member seen).
#endif
