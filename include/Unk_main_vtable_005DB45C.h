// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB45C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB45C_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// nw::gfx::AnimBinding (RTTI; base nw::gfx::GfxObject at +0x0); vtable of 2 slots
class Unk_main_vtable_005DB45C : public Unk_iface_nw_gfx_GfxObject {
public:
    Unk_main_vtable_005DB45C(u32 a1, u32 a2);  // ctor code.bin:0031CB54
    virtual ~Unk_main_vtable_005DB45C();  // slots 0,1

    u8 unk_4[0x4];
    nw::ut::AllocMoveArray<void *> m_8;  // +0x8
    nw::ut::AllocMoveArray<void *> m_18;  // +0x18
    u32 m_28;  // +0x28
    u8 m_2c;  // +0x2c
    u8 unk_2D[0x10];
    u8 m_3d;  // +0x3d
    u8 unk_3E[0xa];
    u32 m_48;  // +0x48
};

#endif
