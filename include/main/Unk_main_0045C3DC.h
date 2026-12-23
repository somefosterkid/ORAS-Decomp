#ifndef INCLUDE_UNK_MAIN_0045C3DC_H
#define INCLUDE_UNK_MAIN_0045C3DC_H

#include "types.h"
#include "main/Unk_0045C4D0.h"

// The owner of the live objects sub_main_0045C3DC writes into a table (offsets from its code).
struct Unk_main_0045C3DC_Object : Unk_0045C4D0_Target {  // 0xAB0 bytes
    u8 unk_A20[0x90];

    bool Has(u32 mask) const { return (mask & ~m_flags) == 0; }
};

struct Unk_main_0045C3DC_List {
    Unk_main_0045C3DC_Object *m_0;
    u16 m_4;

    Unk_main_0045C3DC_Object *At(u32 i) const { return &m_0[i]; }
};

struct Unk_main_0045C3DC_Self {
    u8 unk_0000[0x369c];
    Unk_main_0045C3DC_List m_369c;
};

struct Unk_main_0045C3DC_Save {
    u8 unk_0000[0x1314];
    Unk_0045C4D0_Table m_1314;
};

#endif
