#ifndef UNK_MAIN_VTABLE_005D56B4_H
#define UNK_MAIN_VTABLE_005D56B4_H

#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D56B4 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D56B4();  // a constructor, code.bin:002166F8: it reads nothing but this (ctors.csv)
    virtual ~Unk_main_vtable_005D56B4();
    static void operator delete(void *p);

    // data members, from how the class's functions use this (tools/fields.py)
    u8 unk_4[0x4];  // +0x4: nothing seen to use it
    void *field_8;  // +0x8, a guess: from 2 functions
    u8 unk_C[0x18];  // +0xc: nothing seen to use it
    void *field_24;  // +0x24, a guess: from 2 functions
    u8 unk_28[0x58];  // +0x28: nothing seen to use it
    u32 field_80;  // +0x80, a guess: from 2 functions
};

#endif
