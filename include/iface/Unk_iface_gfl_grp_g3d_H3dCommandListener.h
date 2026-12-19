// hierbase (g6t925): primary base known only from RTTI (gfl::grp::g3d::H3dCommandListener). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 6 slots are the smallest vtable of its 2 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_GFL_GRP_G3D_H3DCOMMANDLISTENER_H
#define INCLUDE_IFACE_UNK_IFACE_GFL_GRP_G3D_H3DCOMMANDLISTENER_H

#include "types.h"

class Unk_iface_gfl_grp_g3d_H3dCommandListener {
public:
    virtual ~Unk_iface_gfl_grp_g3d_H3dCommandListener() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1) = 0;  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
};

#endif
