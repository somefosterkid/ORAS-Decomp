#ifndef UNK_MAIN_VTABLE_002A146C_H
#define UNK_MAIN_VTABLE_002A146C_H

#include "Unk_DeleteHelpers.h"

// the common base of several small classes: its destructor is code.bin:002A146C
class Unk_main_Base_002A146C {
public:
    virtual ~Unk_main_Base_002A146C();
    static void operator delete(void *p) { sub_001609E0(p); }
};

#endif
