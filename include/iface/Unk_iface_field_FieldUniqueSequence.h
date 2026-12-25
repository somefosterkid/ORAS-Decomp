// hierbase (g6t925): primary base known only from RTTI (field::FieldUniqueSequence). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 14 slots are the smallest vtable of its 22 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_FIELDUNIQUESEQUENCE_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_FIELDUNIQUESEQUENCE_H

#include "types.h"

struct Unk_Pokecen_Owner;

class Unk_iface_field_FieldUniqueSequence {
public:
    Unk_iface_field_FieldUniqueSequence() {}
    explicit Unk_iface_field_FieldUniqueSequence(Unk_Pokecen_Owner *owner) : m_4(owner) {}
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5() = 0;  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8() = 0;  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13

    Unk_Pokecen_Owner *m_4;  // +0x4: set by the constructors before the derived vtable store (DllUSPassage:00001EF0)
};

#endif
