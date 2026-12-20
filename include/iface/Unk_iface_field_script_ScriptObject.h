// hierbase (g6t925): primary base known only from RTTI (field::script::ScriptObject). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 5 slots are the smallest vtable of its 4 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_SCRIPT_SCRIPTOBJECT_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_SCRIPT_SCRIPTOBJECT_H

#include "types.h"

class Unk_iface_field_script_ScriptObject {
public:
    virtual ~Unk_iface_field_script_ScriptObject() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4();  // slot 4
};

#endif
