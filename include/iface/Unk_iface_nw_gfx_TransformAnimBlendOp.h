// hierbase (g6t925): primary base known only from RTTI (nw::gfx::TransformAnimBlendOp). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 5 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_GFX_TRANSFORMANIMBLENDOP_H
#define INCLUDE_IFACE_UNK_IFACE_NW_GFX_TRANSFORMANIMBLENDOP_H

#include "types.h"

class Unk_iface_nw_gfx_TransformAnimBlendOp {
public:
    virtual ~Unk_iface_nw_gfx_TransformAnimBlendOp() {}  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3) = 0;  // slot 2
    virtual void vf3(u32 a1) = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);  // slot 5
    virtual void vf6(u32 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);  // slot 6
};

#endif
