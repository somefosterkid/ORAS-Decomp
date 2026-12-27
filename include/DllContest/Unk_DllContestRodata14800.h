#pragma once
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

// The rodata block at DllContest:00014800; only the members read by the matched code are named.
struct Unk_DllContestIds4 {
    u32 m_id[4];
};
struct Unk_DllContestRodata14800 {
    u8 unk_0[0x314];
    Unk_DllContestIds4 m_314;    // first effect id of each gauge (DllContest:0000FD0C)
    Unk_DllContestIds4 m_324;    // second effect id of each gauge
    u8 unk_334[0x364 - 0x334];
    Unk_ContestWordPair m_364;   // (DllContest:00009DBC)
    Unk_ContestWordPair m_36c;
};
extern const Unk_DllContestRodata14800 data_DllContest_00014800;
