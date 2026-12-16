// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB550_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB550_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB550_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: nw::gfx::SceneContext
//   base nw::gfx::GfxObject at +0x0
class Unk_main_vtable_005DB550 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0xd8];
    u32 m_dc;  // +0xdc, 1 fn
    u32 m_e0;  // +0xe0, 1 fn
    u8 unk_E4[0x4];
    Unk_main_vtable_005DB550_Poly *m_e8;  // +0xe8, 1 fn, slots called 0xc
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
};

// 32-bit layout: at least 0xf4 bytes (highest member seen); allocation sites disagree or are absent
#endif
