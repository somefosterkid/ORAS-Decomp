// hierbase (g6t925): primary base known only from RTTI (nw::gfx::TransformAnimBlendOp). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 5 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_GFX_TRANSFORMANIMBLENDOP_H
#define INCLUDE_IFACE_UNK_IFACE_NW_GFX_TRANSFORMANIMBLENDOP_H

#include "types.h"
#include "iface/Unk_iface_nw_anim_AnimBlendOp.h"

// g6t3417: edited by hand; it derives from AnimBlendOp (same slots, same two bytes)
class Unk_iface_nw_gfx_TransformAnimBlendOp : public Unk_iface_nw_anim_AnimBlendOp {
public:
    virtual ~Unk_iface_nw_gfx_TransformAnimBlendOp() {}  // slots 0,1

protected:
    Unk_iface_nw_gfx_TransformAnimBlendOp() : Unk_iface_nw_anim_AnimBlendOp(true, true) {}
};

#endif
