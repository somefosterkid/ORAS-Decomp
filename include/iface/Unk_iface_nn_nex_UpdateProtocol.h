// hierbase (g6t925): primary base known only from RTTI (nn::nex::UpdateProtocol). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 10 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NN_NEX_UPDATEPROTOCOL_H
#define INCLUDE_IFACE_UNK_IFACE_NN_NEX_UPDATEPROTOCOL_H

#include "types.h"

class Unk_iface_nn_nex_UpdateProtocol {
public:
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5(u32 a1, u32 a2) = 0;  // slot 5
    virtual void vf6(u32 a1, u32 a2) = 0;  // slot 6
};

#endif
