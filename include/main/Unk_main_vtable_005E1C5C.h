#ifndef UNK_MAIN_VTABLE_005E1C5C_H
#define UNK_MAIN_VTABLE_005E1C5C_H
#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"
#include "main/Unk_main_005E1C5C_Slot.h"

void sub_004A55D4(void *obj);

// Names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E1C5C : Unk_main_vtable_005E1BF4 {
    virtual ~Unk_main_vtable_005E1C5C();
    u8 unk_4[0x28];
    Unk_main_005E1C5C_Slot m_2C[14];   // torn down by code.bin 0x004A0BD8
    s32 m_1414;
    u8 unk_1418[0x21cc - 0x1418];  // typeinfer: object size from the allocation sites
};

#endif
