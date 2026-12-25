// hierbase (g6t925): primary base known only from RTTI (N7contest6ISceneINS_11OhiromeMainEEE). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 6 slots are the smallest vtable of its 4 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_N7CONTEST6ISCENEINS_11OHIROMEMAINEEE_H
#define INCLUDE_IFACE_UNK_IFACE_N7CONTEST6ISCENEINS_11OHIROMEMAINEEE_H

#include "types.h"

class Unk_DllContestOhirome_vtable_000032E4;

class Unk_iface_N7contest6ISceneINS_11OhiromeMainEEE {
public:
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllContestOhirome_vtable_000032E4 *m_4;  // +0x4: OhiromeMain, set to 0 before the derived vtable store (DllContestOhirome:000004D4)
};

#endif
