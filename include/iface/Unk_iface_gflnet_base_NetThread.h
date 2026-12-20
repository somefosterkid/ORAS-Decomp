// hierbase (g6t925): primary base known only from RTTI (gflnet::base::NetThread). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 4 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_GFLNET_BASE_NETTHREAD_H
#define INCLUDE_IFACE_UNK_IFACE_GFLNET_BASE_NETTHREAD_H

#include "types.h"

class Unk_iface_gflnet_base_NetThread {
public:
    virtual ~Unk_iface_gflnet_base_NetThread() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5() = 0;  // slot 5
    virtual void vf6();  // slot 6
};

#endif
