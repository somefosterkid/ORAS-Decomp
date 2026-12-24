// code.bin 0x00367330 (names are ours): two id lists, counted by sub_main_00367330
#ifndef MAIN_UNK_KINDLISTS_00367330_H
#define MAIN_UNK_KINDLISTS_00367330_H
#include "types.h"
struct Unk_KindPair_00367330 {
    u16 m_id;
    u16 m_2;
};
struct Unk_KindLists_00367330 {
    u8 m_0[4];
    Unk_KindPair_00367330 *m_4;   // +0x4: 0xac entries
    u8 m_8[4];
    u32 *m_c;                     // +0xc: 0x22 entries
};
#endif
