// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB46C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB46C_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

namespace nw { namespace ut { struct RuntimeTypeInfo; } }
class Unk_main_vtable_005DBD6C;

// nw::gfx::AnimBlender (RTTI; base nw::gfx::AnimObject at +0x0, which derives from nw::gfx::GfxObject); vtable of 9 slots
// the members nw::gfx::AnimObject holds, set by a constructor of their own
class Unk_main_vtable_005DB46C_Base : public Unk_iface_nw_gfx_GfxObject {
public:
    Unk_main_vtable_005DB46C_Base() {}
    Unk_main_vtable_005DB46C_Base(nw::os::IAllocator *allocator, s32 type) : m_4(allocator), m_8(0), m_C(type) {}
    nw::os::IAllocator *m_4;  // +0x4: allocates the arrays of the derived interpolators
    Unk_main_vtable_005DBD6C *m_8;  // +0x8: the anim group
    s32 m_C;  // +0xc: nw::gfx::AnimObject::AnimType
};

class Unk_main_vtable_005DB46C : public Unk_main_vtable_005DB46C_Base {
public:
    Unk_main_vtable_005DB46C();  // ctor code.bin:0030A354
    Unk_main_vtable_005DB46C(u32 a1, u32 a2);  // ctor code.bin:00302A30
    // the chain code.bin 0x002FC7B0 and 0x0030A53C inline: the derived class passes the type
    Unk_main_vtable_005DB46C(nw::os::IAllocator *allocator, s32 type)
        : Unk_main_vtable_005DB46C_Base(allocator, type), m_10(nw::ut::ARRAY_WRAPPER) {}
    virtual ~Unk_main_vtable_005DB46C();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual const void *GetResult(void *target, s32 member);  // slot 6
    virtual bool HasMemberAnim(s32 member);  // slot 7
    virtual void vf8();  // slot 8

    // the animations it blends (really nw::gfx::AnimObject, whose slots these are)
    nw::ut::AllocMoveArray<Unk_main_vtable_005DB46C *> m_10;  // +0x10
};

// Inline for the derived destructors (the game's copy folds it in); the source that emits the out-of-line D0/D1
// defines UNK_MAIN_005DB46C_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_MAIN_005DB46C_DTOR_OUT_OF_LINE
inline Unk_main_vtable_005DB46C::~Unk_main_vtable_005DB46C() {}
#endif

#endif
