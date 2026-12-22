#pragma once
#include "types.h"

// Names are guesses: only the offsets are the game's.
// A list of owned items; each item owns one block.
struct Unk_main_003C4E04_Item {
    u8 unk_0[0x10];
    u8* m_10;
    ~Unk_main_003C4E04_Item() { delete m_10; }
};

struct Unk_main_003C4E04 {
    u8 unk_0[0x10];
    Unk_main_003C4E04_Item** m_items;
    u8 unk_14[0xC];
    u8 m_count;
};
