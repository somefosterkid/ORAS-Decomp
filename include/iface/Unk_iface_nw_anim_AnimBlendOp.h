// hierbase (g6t925): primary base known only from RTTI (nw::anim::AnimBlendOp). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 7 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_ANIM_ANIMBLENDOP_H
#define INCLUDE_IFACE_UNK_IFACE_NW_ANIM_ANIMBLENDOP_H

#include "types.h"

// g6t3417: edited by hand. The two bytes are set by each derived constructor before its vtable (code.bin 0x0031B448
// builds all twelve); the slot parameters are the ones nw::gfx::AnimBlendOperation had (now a name of this class).
class Unk_iface_nw_anim_AnimBlendOp {
public:
    virtual ~Unk_iface_nw_anim_AnimBlendOp() {}  // slots 0,1
    virtual bool Blend(void *target, void *context, const void *source, const void *weight);  // slot 2 (weight: f32 or Vec3)
    virtual bool PostBlend(void *target, void *context);  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void SetValue(void *target, const void *source) = 0;  // slot 5
    virtual void SetOriginalValue(void *target, const void *value) = 0;  // slot 6

    bool m_4;             // +0x04: false only for the integer and texture operations (which cannot be weighted)
    bool m_HasPostBlend;  // +0x05: true for the transform operations

protected:
    Unk_iface_nw_anim_AnimBlendOp(bool a1, bool hasPostBlend) : m_4(a1), m_HasPostBlend(hasPostBlend) {}
};

namespace nw { namespace gfx {
typedef ::Unk_iface_nw_anim_AnimBlendOp AnimBlendOperation;
} }

#endif
