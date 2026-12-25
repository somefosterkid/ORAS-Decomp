#pragma once
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_ContestEntry {
    u8 unk_0[3];
    u8 m_3;
    u8 unk_4[4];
};

struct Unk_ContestEntryTable {
    u8 unk_0[8];
    Unk_ContestEntry* m_8;
};

struct Unk_ContestRandom;

struct Unk_ContestRandomHolder {
    u8 unk_0[8];
    Unk_ContestRandom* m_8;  // what sub_00175CEC draws from (a guess)
};

struct Unk_ContestJudgeOwner {
    u8 unk_0[0x38];
    Unk_ContestEntryTable* m_38;
    u8 unk_3C[4];
    Unk_ContestRandomHolder* m_40;
};

class Unk_ContestJudge {
    u8 unk_0[4];
    Unk_ContestJudgeOwner* m_4;
    u8 unk_8[0x20];
    u16 m_28[4];
    s32 m_30;
public:
    s32 f_DllContest_00009400(u8 v);
    bool f_DllContest_00012B98(const s16* limit);
    bool f_DllContest_00012BD8(const s16* limit);
};
