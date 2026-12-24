// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB46C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB46C_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

namespace nw { namespace ut { struct RuntimeTypeInfo; } }
class Unk_main_vtable_005DBD6C;

// nw::gfx::AnimBlender (RTTI; base nw::gfx::AnimObject at +0x0, which derives from nw::gfx::GfxObject); vtable of 9 slots
class Unk_main_vtable_005DB46C : public Unk_iface_nw_gfx_GfxObject {
public:
    Unk_main_vtable_005DB46C();  // ctor code.bin:0030A354
    Unk_main_vtable_005DB46C(u32 a1, u32 a2);  // ctor code.bin:00302A30
    virtual ~Unk_main_vtable_005DB46C();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual const void *GetResult(void *target, s32 member);  // slot 6
    virtual bool HasMemberAnim(s32 member);  // slot 7
    virtual void vf8();  // slot 8

    nw::os::IAllocator *m_4;  // +0x4: allocates the arrays of the derived interpolators
    Unk_main_vtable_005DBD6C *m_8;  // +0x8: the anim group
    u8 unk_C[0x4];
    // the animations it blends (really nw::gfx::AnimObject, whose slots these are)
    nw::ut::AllocMoveArray<Unk_main_vtable_005DB46C *> m_10;  // +0x10
};

// Inline for the derived destructors (the game's copy folds it in); the source that emits the out-of-line D0/D1
// defines UNK_MAIN_005DB46C_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_MAIN_005DB46C_DTOR_OUT_OF_LINE
inline Unk_main_vtable_005DB46C::~Unk_main_vtable_005DB46C() {}
#endif

#endif
