#ifndef UNK_MAIN_VTABLE_005DF868_H
#define UNK_MAIN_VTABLE_005DF868_H
#include "types.h"

#include "Unk_main_vtable_005DF66C.h"

// Same layout as Unk_main_vtable_005DF66C; its own destructor adds nothing.
struct Unk_main_vtable_005DF868 : Unk_main_vtable_005DF66C {
    virtual ~Unk_main_vtable_005DF868();
    u8 unk_1C[0x18];  // typeinfer: highest offset the code touches
};

#endif
