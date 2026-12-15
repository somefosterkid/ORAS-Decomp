#ifndef UNK_MAIN_VTABLE_005DD408_H
#define UNK_MAIN_VTABLE_005DD408_H

#include "types.h"

// anything with a virtual destructor in vtable slot 1 (the D0/D1 pair is called through it)
class Unk_main_Owned {
public:
    virtual ~Unk_main_Owned();
};

// owns one object (m_8) and destroys it in its destructor
class Unk_main_vtable_005DD408 {
public:
    virtual ~Unk_main_vtable_005DD408();

    u32 m_4;
    Unk_main_Owned *m_8;
};

#endif
