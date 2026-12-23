// hierbase (g6t925): primary base known only from RTTI (field::EventShopBuyCall::IState). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 5 slots are the smallest vtable of its 3 derived classes
// (tools/g6/fhier.py, evidence: uniform); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. The event pointer is the base's: every derived constructor
// stores it before its own vtable (003E5E10).
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_EVENTSHOPBUYCALL_ISTATE_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_EVENTSHOPBUYCALL_ISTATE_H

#include "types.h"

class Unk_main_vtable_005DF24C;

class Unk_iface_field_EventShopBuyCall_IState {
public:
    Unk_iface_field_EventShopBuyCall_IState(Unk_main_vtable_005DF24C *event) : m_4(event) {}
    virtual ~Unk_iface_field_EventShopBuyCall_IState() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    Unk_main_vtable_005DF24C *m_4;  // +0x4, the event that runs the state
};

#endif
