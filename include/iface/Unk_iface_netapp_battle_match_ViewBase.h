// hierbase (g6t925): primary base known only from RTTI (netapp::battle_match::ViewBase). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 13 slots are the smallest vtable of its 13 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NETAPP_BATTLE_MATCH_VIEWBASE_H
#define INCLUDE_IFACE_UNK_IFACE_NETAPP_BATTLE_MATCH_VIEWBASE_H

#include "types.h"

class Unk_iface_netapp_battle_match_ViewBase {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_iface_netapp_battle_match_ViewBase() {}  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8() = 0;  // slot 8
    virtual void vf9() = 0;  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11
    virtual void vf12() = 0;  // slot 12
};

#endif
