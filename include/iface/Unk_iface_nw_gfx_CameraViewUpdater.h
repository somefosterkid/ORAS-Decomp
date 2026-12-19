// hierbase (g6t925): primary base known only from RTTI (nw::gfx::CameraViewUpdater). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 3 derived classes
// (tools/g6/fhier.py, evidence: uniform); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_GFX_CAMERAVIEWUPDATER_H
#define INCLUDE_IFACE_UNK_IFACE_NW_GFX_CAMERAVIEWUPDATER_H

#include "types.h"

class Unk_iface_nw_gfx_CameraViewUpdater {
public:
    virtual ~Unk_iface_nw_gfx_CameraViewUpdater() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2) = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5() = 0;  // slot 5
    virtual void vf6() = 0;  // slot 6
};

#endif
