// hierbase (g6t925): primary base known only from RTTI (nn::fnd::IAllocator). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 4 slots are the smallest vtable of its 4 derived classes
// (tools/g6/fhier.py, evidence: uniform); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NN_FND_IALLOCATOR_H
#define INCLUDE_IFACE_UNK_IFACE_NN_FND_IALLOCATOR_H

#include "types.h"

class Unk_iface_nn_fnd_IAllocator {
public:
    virtual void vf0() = 0;  // slot 0
    virtual void vf1(u32 a1) = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
};

#endif
