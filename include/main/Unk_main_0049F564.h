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

struct Unk_main_0049F564_Key {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    u8 m_3;
    s16 m_4;
    s16 m_6;
    const Unk_main_0049F564_Data *m_8;
};

// a key with its own copy of the data; m_key.m_8 points at m_data
struct Unk_main_0049F564_Store {
    Unk_main_0049F564_Key m_key;
    Unk_main_0049F564_Data m_data;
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
