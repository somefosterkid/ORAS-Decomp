// hierbase (g6t925): primary base known only from RTTI (N3app14travelPokeDemo11trpk_ISceneINS0_9trpk_MainEEE). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 6 slots are the smallest vtable of its 3 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_N3APP14TRAVELPOKEDEMO11TRPK_ISCENEINS0_9TRPK_MAINEEE_H
#define INCLUDE_IFACE_UNK_IFACE_N3APP14TRAVELPOKEDEMO11TRPK_ISCENEINS0_9TRPK_MAINEEE_H

#include "types.h"

class Unk_iface_N3app14travelPokeDemo11trpk_ISceneINS0_9trpk_MainEEE {
public:
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5();  // slot 5
};

#endif
