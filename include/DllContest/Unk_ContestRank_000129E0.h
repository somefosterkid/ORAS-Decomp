// The object of DllContest 0x000129E0 / 0x00012A70 as those two functions read it (names are ours).
#ifndef INCLUDE_DLLCONTEST_UNK_CONTESTRANK_000129E0_H
#define INCLUDE_DLLCONTEST_UNK_CONTESTRANK_000129E0_H
#include "types.h"

// 0x10-byte record, chosen by the order table
struct Unk_ContestEntry_000129E0 {
    u8 unk_0[0xc];
    u8 m_0C;
    u8 unk_D[3];
    __forceinline s32 Value() const { return m_0C; }
};

struct Unk_ContestWork_000129E0 {
    u8 unk_0[0xce9];
    u8 m_Order[5];   // +0xce9: entry index by place, places count from 1
    __forceinline s32 EntryAtPlace(s32 place) const { return m_Order[place]; }
    __forceinline s32 EntryAfter(s32 count) const { return m_Order[1 + count]; }
};

struct Unk_ContestRank_000129E0 {
    u8 unk_0[8];
    const Unk_ContestWork_000129E0 *m_08;
    u8 unk_C[4];
    const Unk_ContestEntry_000129E0 *m_10;
    u8 unk_14[0x20];
    s32 m_34;        // the entry looked for
};
#endif
