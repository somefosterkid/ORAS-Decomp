#ifndef HOIST_UNK_00494C08_H
#define HOIST_UNK_00494C08_H

#include "types.h"

// the polymorphic base of Unk_main_vtable_005E17F0 and Unk_main_vtable_005E1940: their deleting destructors call
// its destructor at code.bin:00494C08 (g6t2635; the name is a guess)
struct Unk_Base00494C08 {
    virtual ~Unk_Base00494C08();
};

class Unk_00494C08 {
public:
    s32 sub_00494C08();
};

#endif
