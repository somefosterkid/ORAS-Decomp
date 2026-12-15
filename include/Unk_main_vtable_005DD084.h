#ifndef UNK_MAIN_VTABLE_005DD084_H
#define UNK_MAIN_VTABLE_005DD084_H

#include "types.h"

// an owned polymorphic helper (guess)
class Unk_main_vtable_005DD084_Owned {
public:
    virtual ~Unk_main_vtable_005DD084_Owned();
};

class Unk_main_vtable_005DD084 {
public:
    virtual ~Unk_main_vtable_005DD084();

    u8 m_unk4[0x1c - 4];
    Unk_main_vtable_005DD084_Owned *m_owned;  // +0x1c
};

#endif
