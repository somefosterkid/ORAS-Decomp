#ifndef MAIN_UNK_MAIN_VTABLE_005E1940_H
#define MAIN_UNK_MAIN_VTABLE_005E1940_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
struct Unk_main_005E1940_Slot {
    void* m_object0;
    u8 unk_4[0xA8];
};

class Unk_main_vtable_005E1940 {
public:
    void sub_00497B38(u32 flag);   // slot 15

    u8 unk_0[0x6C];
    void* m_object6C;
    u8 unk_70[8];
    Unk_main_005E1940_Slot m_slots78[14];
};

#endif
