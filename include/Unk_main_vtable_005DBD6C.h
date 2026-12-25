// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBD6C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBD6C_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "iface/Unk_iface_nw_anim_AnimBlendOp.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// nw::gfx::AnimGroup (RTTI; base nw::gfx::GfxObject at +0x0); vtable of 2 slots
namespace nw { namespace gfx {
struct ResAnimGroupData;
struct ResTransform;
} }

class Unk_main_vtable_005DBD6C : public Unk_iface_nw_gfx_GfxObject {
public:
    virtual ~Unk_main_vtable_005DBD6C();  // slots 0,1

    // the element by reference: the game makes its address first and reads it later (code.bin 0x004B8640)
    nw::gfx::AnimBlendOperation *const &GetBlendOperation(s32 index) { return m_c[index]; }

    nw::os::IAllocator *m_4;  // +0x4: the allocator the group was made with
    nw::gfx::ResAnimGroupData *m_8;  // +0x8
    nw::ut::AllocMoveArray<nw::gfx::AnimBlendOperation *> m_c;  // +0xc: one operation per value kind the resource lists
    u32 m_1c;  // +0x1c
    nw::ut::AllocMoveArray<s32> m_20;  // +0x20: per member, the index of the object it animates (compared with -1 in 0x002E70A4)
    nw::ut::AllocMoveArray<void *> m_30;  // +0x30: per member, the object that is told about the new value
    nw::ut::AllocMoveArray<void *> m_40;  // +0x40: per member, where the value goes
    nw::ut::AllocMoveArray<const void *> m_50;  // +0x50: per member, the original value (a bone's ResTransform, a field of a fog's resource)
    bool (*m_60)(Unk_main_vtable_005DBD6C *group, s32 objectIndex);  // +0x60: optional filter, false = do not animate
    u8 m_64;  // +0x64: the object is 0x68 bytes (code.bin 0x002F6278)
};

#endif
