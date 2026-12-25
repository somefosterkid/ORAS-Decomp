// hierbase (g6t925): primary base known only from RTTI (field::secretBase::layout::IState). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 5 slots are the smallest vtable of its 8 derived classes
// (tools/g6/fhier.py, evidence: uniform); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_SECRETBASE_LAYOUT_ISTATE_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_SECRETBASE_LAYOUT_ISTATE_H

#include "types.h"

class Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC;
class Unk_iface_field_secretBase_layout_IState {
public:
    Unk_iface_field_secretBase_layout_IState() {}
    // sets the owner before the derived class stores its vtable (DllFieldEventSecretBaseMyBasePc 0x0000220C)
    Unk_iface_field_secretBase_layout_IState(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *owner) : m_4(owner) {}
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *m_4;  // the owner, a member of all eight derived classes
};

#endif
