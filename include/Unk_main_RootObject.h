#ifndef UNK_MAIN_ROOTOBJECT_H
#define UNK_MAIN_ROOTOBJECT_H

#include "types.h"

// RTTI: nn::nex::RootObject, the primary base (at +0, no vtable of its own) of the NEX classes. Their deleting
// destructors free through this class's operator delete (code.bin 001609E0), not the global one (_ZdlPv):
// census g6t788, 236 unmatched D0 rows end in that call. Empty: it adds no bytes to a derived class.
class Unk_main_RootObject {
public:
    static void operator delete(void *p);  // code.bin:001609E0 (symbols.d)
};

#endif
