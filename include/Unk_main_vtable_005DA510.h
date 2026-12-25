// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef UNK_MAIN_VTABLE_005DA510_H
#define UNK_MAIN_VTABLE_005DA510_H

#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005DA510 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005DA510();  // a constructor, code.bin:0028EEB8: it reads nothing but this (ctors.csv)
#ifdef UNK_MAIN_VTABLE_005DA510_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005DA510();
#else
    virtual ~Unk_main_vtable_005DA510() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store

    // data members, from how the class's functions use this (tools/fields.py)
    void *field_4;  // +0x4, a guess: a pointer, from 3 functions
    u32 field_8;  // +0x8, a guess: from 2 functions
};

#endif
