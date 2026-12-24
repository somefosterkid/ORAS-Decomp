#ifndef INCLUDE_UNK_CONTESTRANKVIEW_H
#define INCLUDE_UNK_CONTESTRANKVIEW_H

#include "types.h"

// The names are guesses: only the offsets are the game's.

// one 16-byte row of the table, counted from the table's start
struct Unk_ContestRankRec {
    u8 unk_0[4];
    s32 m_4;   // +0x04, the score
    u32 m_8;   // +0x08, flags tested by DllContest:0x000126E8
    u8 m_c;    // +0x0c, summed by DllContest:0x000129E0
    u8 unk_d[3];
};

// the same rows seen behind the table's leading word (the game reads one row this way: 4 + i * 16)
struct Unk_ContestRankEntry {
    s32 m_score;
    u8 unk_4[4];
    u8 m_8;
    u8 unk_9[7];
};

struct Unk_ContestRankTable {
    union {
        Unk_ContestRankRec m_recs[5];
        struct {
            u32 m_0;
            Unk_ContestRankEntry m_entries[5];
        } m_head;
    };
};

// the table and the row looked at, at +0x10 of the view
struct Unk_ContestRankBoard {
    Unk_ContestRankTable *m_0;
    u8 unk_4[0x20];
    u32 m_24;

    const Unk_ContestRankRec *Recs() const { return m_0->m_recs; }
    s32 Score(u32 i) const { return m_0->m_head.m_entries[i].m_score; }
    // 1 + the number of rows 1..4 with a lower score than the row looked at
    s16 Rank() const {
        const s32 own = Score(m_24);
        s16 n = 1;
        for (u32 i = 1; i < 5; i++) {
            const Unk_ContestRankRec &r = Recs()[i];
            if (r.m_4 < own) n--;
        }
        return n;
    }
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
    Unk_ContestRankBoard m_10;  // +0x10
};

#endif
