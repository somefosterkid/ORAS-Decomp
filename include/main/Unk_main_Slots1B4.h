#pragma once
#include "types.h"

// main 0x003F600C clears one word in each of 32 records of 0x1B4 bytes. Names are guesses.
struct Unk_main_Slot1B4 {
    u32 m_00;
    u8 pad_04[0x1B0];
};

struct Unk_main_Slots1B4 {
    u8 pad_00[0x1CC];
    Unk_main_Slot1B4 m_slots[32];
};
