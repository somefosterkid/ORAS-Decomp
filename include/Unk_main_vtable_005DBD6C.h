// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBD6C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBD6C_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// nw::gfx::AnimGroup (RTTI; base nw::gfx::GfxObject at +0x0); vtable of 2 slots
namespace nw { namespace gfx {
struct ResAnimGroupData;
class AnimBlendOperation;
struct ResTransform;
} }

class Unk_main_vtable_005DBD6C : public Unk_iface_nw_gfx_GfxObject {
public:
    virtual ~Unk_main_vtable_005DBD6C();  // slots 0,1

    u32 m_4;  // +0x4
    nw::gfx::ResAnimGroupData *m_8;  // +0x8
    nw::ut::AllocMoveArray<nw::gfx::AnimBlendOperation *> m_c;  // +0xc
    u32 m_1c;  // +0x1c
    nw::ut::AllocMoveArray<void *> m_20;  // +0x20
    nw::ut::AllocMoveArray<void *> m_30;  // +0x30
    nw::ut::AllocMoveArray<void *> m_40;  // +0x40
    nw::ut::AllocMoveArray<const nw::gfx::ResTransform *> m_50;  // +0x50
};

#endif
