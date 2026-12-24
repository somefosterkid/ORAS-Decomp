// hierbase (g6t925): primary base known only from RTTI (kawaigari::LoveFoodBase). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 4 slots are the smallest vtable of its 4 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_KAWAIGARI_LOVEFOODBASE_H
#define INCLUDE_IFACE_UNK_IFACE_KAWAIGARI_LOVEFOODBASE_H

#include "types.h"

class Unk_iface_kawaigari_LoveFoodBase {
public:
    virtual ~Unk_iface_kawaigari_LoveFoodBase() {}  // slots 0 (D1) and 1 (D0): DllKawaigari:00039D08 / 00039C70
    virtual void vf2() = 0;  // slot 2
    virtual void vf3();  // slot 3
};

#endif
