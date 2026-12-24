#ifndef INCLUDE_UNK_CONTESTRANKVIEW_H
#define INCLUDE_UNK_CONTESTRANKVIEW_H

#include "types.h"

// 16-byte record of the table at Unk_ContestRankView::m_10 (offsets from the game's accesses)
struct Unk_ContestRankRec {
    u8 unk_0[4];
    s32 m_4;   // +0x04, compared by DllContest:0x0001242C
    u32 m_8;   // +0x08, flags tested by DllContest:0x000126E8
    u8 m_c;    // +0x0c, summed by DllContest:0x000129E0
    u8 unk_d[3];
};

// slot order bytes live at +0xce9 of the object behind Unk_ContestRankView::m_8
struct Unk_ContestRankData {
    u8 unk_0[0xce9];
    u8 m_ce9[5];  // +0xce9
};

struct Unk_ContestRankView {
    u8 unk_0[8];
    Unk_ContestRankData *m_8;   // +0x08
    u8 unk_c[4];
    Unk_ContestRankRec *m_10;   // +0x10
    u8 unk_14[0x20];
    u32 m_34;                   // +0x34
};

#endif
