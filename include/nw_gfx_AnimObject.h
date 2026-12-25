// nw::gfx::AnimObject (RTTI; base nw::gfx::GfxObject), the base of the evaluators and blenders an anim binding plays,
// and nw::gfx::AnimGroup under its RTTI name. Slots and members as code.bin 0x002E70A4 uses them; member names are ours.
#ifndef NW_GFX_ANIMOBJECT_H
#define NW_GFX_ANIMOBJECT_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "Unk_main_vtable_005DBD6C.h"

namespace nw { namespace ut { struct RuntimeTypeInfo; } }

namespace nw { namespace gfx {

class AnimGroup : public Unk_main_vtable_005DBD6C {
};

class AnimObject : public Unk_iface_nw_gfx_GfxObject {
public:
    // what plays the animation; the binding has a loop of its own for the two evaluators
    enum AnimType {
        TYPE_ANIM_EVALUATOR = 0,
        TYPE_TRANSFORM_EVALUATOR = 1,
        TYPE_BLENDER = 2
    };

    AnimObject(os::IAllocator *allocator, AnimType type) : m_Allocator(allocator), m_AnimGroup(0), m_AnimType(type) {}
    virtual ~AnimObject() = 0;                                          // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const = 0;  // slot 2
    virtual bool Bind(AnimGroup *group) = 0;                            // slot 3 (code.bin 0x002FDBD0)
    virtual void vf4() = 0;                                             // slot 4: no group
    virtual void vf5() = 0;                                             // slot 5: the next frame
    virtual const void *GetResult(void *target, s32 member) = 0;        // slot 6
    virtual bool HasMemberAnim(s32 member) = 0;                         // slot 7
    virtual void UpdateCache() = 0;                                     // slot 8

    os::IAllocator *m_Allocator;   // +0x04
    AnimGroup *m_AnimGroup;        // +0x08
    s32 m_AnimType;                // +0x0c: an AnimType
};
inline AnimObject::~AnimObject() {}

} }

#endif
