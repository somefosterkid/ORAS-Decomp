#ifndef UNK_MAIN_VTABLE_005E1C5C_H
#define UNK_MAIN_VTABLE_005E1C5C_H
#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"

void sub_004A55D4(void *obj);

// Names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E1C5C : Unk_main_vtable_005E1BF4 {
    virtual ~Unk_main_vtable_005E1C5C();
    u8 unk_4[0x21c8];  // typeinfer: object size from the allocation sites
};

#endif
