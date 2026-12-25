// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef UNK_MAIN_VTABLE_005D6854_H
#define UNK_MAIN_VTABLE_005D6854_H

#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D6854 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D6854();  // a constructor, code.bin:0020B438: it reads nothing but this (ctors.csv)
#ifdef UNK_MAIN_VTABLE_005D6854_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D6854();
#else
    virtual ~Unk_main_vtable_005D6854() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store

    // data members, from how the class's functions use this (tools/fields.py)
    u8 unk_4[0x90];  // +0x4: nothing seen to use it
    u32 field_94;  // +0x94, a guess: from 2 functions
    u8 unk_98[0xb18];  // +0x98: nothing seen to use it
    u32 field_BB0;  // +0xbb0, a guess: from 1 function
    u8 unk_BB4[0x44];  // +0xbb4: nothing seen to use it
    void *field_BF8;  // +0xbf8, a guess: a pointer, from 2 functions
};

#endif
