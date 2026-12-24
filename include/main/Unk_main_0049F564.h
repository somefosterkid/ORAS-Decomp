#ifndef MAIN_UNK_MAIN_0049F564_H
#define MAIN_UNK_MAIN_0049F564_H
#include "types.h"

// The names are guesses: only the offsets and widths are the game's.
struct Unk_main_0049F564_Key {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    u8 m_3;
    s16 m_4;
    s16 m_6;
    const s16 *m_8;
};

struct Unk_main_0049F564_Object {
    u8 unk_0[0x14];
    Unk_main_0049F564_Key m_14;
};

struct Unk_main_0049F564_Table {
    u32 unk_0;
    Unk_main_0049F564_Object *m_4[20];
};

#endif
