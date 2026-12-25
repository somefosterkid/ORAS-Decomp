// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef UNK_MAIN_VTABLE_005D9F78_H
#define UNK_MAIN_VTABLE_005D9F78_H
#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D9F78 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D9F78();  // a constructor, code.bin:0028A3E4: it reads nothing but this (ctors.csv)
#ifdef UNK_MAIN_VTABLE_005D9F78_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D9F78();
#else
    virtual ~Unk_main_vtable_005D9F78() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store
    u8 unk_8[0x15c];  // typeinfer: highest offset the code touches
};

#endif
