// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef UNK_MAIN_VTABLE_005D6864_H
#define UNK_MAIN_VTABLE_005D6864_H
#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D6864 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D6864();  // a constructor, code.bin:0020B458: it reads nothing but this (ctors.csv)
#ifdef UNK_MAIN_VTABLE_005D6864_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D6864();
#else
    virtual ~Unk_main_vtable_005D6864() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store
    u8 unk_8[0x220];  // typeinfer: highest offset the code touches
};

#endif
