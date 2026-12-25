#ifndef MAIN_UNK_MAIN_0049F564_H
#define MAIN_UNK_MAIN_0049F564_H
#include "types.h"

// The names are guesses: only the offsets and widths are the game's.
// the 0x40 bytes a key points to; m_4 holds 14 entries for kind 0 and 13 for kind 1 (code.bin 0x0049E990, 0x0049F564)
struct Unk_main_0049F564_Data {
    s16 m_0;
    s16 m_2;
    s16 m_4[14];
    s16 m_20[6];
    s16 m_2c[6];
    s16 m_38[2];
    s16 m_3c[2];
};

// the key that points to it is Unk_main_005E1940_Source (main/Unk_main_vtable_005E1940.h)

#endif
