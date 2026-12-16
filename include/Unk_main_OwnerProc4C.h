#ifndef UNK_MAIN_OWNERPROC4C_H
#define UNK_MAIN_OWNERPROC4C_H

#include "types.h"
#include "Unk_main_small_00353EDC.h"

// the object owned at +0x4C (its teardown is code.bin:0x0034388C); contents unknown
struct Unk_main_Owned4C {
    u8 unk_0[4];
};

// vtable code.bin:0x005DCF84 (typeinfer called it Unk_main_vtable_005DCF84; its destructors
// do not run the 005DE6F4 base destructor, so it is a class of its own here)
struct Unk_main_OwnerProc4C {
    Unk_main_OwnerProc4C();
    virtual ~Unk_main_OwnerProc4C();
    u8 unk_4[0x1c];
    Unk_main_VObj *m_20;
    u8 unk_24[0x28];
    Unk_main_Owned4C *m_4c;
};

void sub_0034388C(Unk_main_OwnerProc4C *o);

#endif
