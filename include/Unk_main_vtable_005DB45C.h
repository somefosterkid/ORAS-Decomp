// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB45C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB45C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB45C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: nw::gfx::AnimBinding
//   base nw::gfx::GfxObject at +0x0
class Unk_main_vtable_005DB45C {
public:
    Unk_main_vtable_005DB45C(u32 a1, u32 a2);  // ctor code.bin:0031CB54
    virtual ~Unk_main_vtable_005DB45C();  // slots 0,1
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    Unk_main_vtable_005DB45C_Poly *m_18;  // +0x18, 2 fn, slots called 0xc
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x10];
    u8 m_3d;  // +0x3d, 1 fn
    u8 unk_3E[0xa];
    u32 m_48;  // +0x48, 1 fn
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation sites disagree or are absent
#endif
