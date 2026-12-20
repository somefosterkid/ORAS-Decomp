#ifndef UNK_MAIN_OWNED_H
#define UNK_MAIN_OWNED_H

#include "types.h"

// anything with a virtual destructor in vtable slot 1 (the D0/D1 pair is called through it); one shared definition
// (g6t956 onedef: was in Unk_main_OwnedArray.h and Unk_main_vtable_005DD408.h)
struct Unk_main_Owned {
    virtual ~Unk_main_Owned();
};

#endif
