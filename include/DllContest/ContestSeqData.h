#pragma once
#include "types.h"
#include "DllContest/ContestStateTask.h"

// Message id tables the contest step tasks copy to the stack; names are guesses, offsets are the game's.
struct Unk_ContestIds4 {
    u32 v[4];
};

struct Unk_ContestIds5 {
    u32 v[5];
};

struct Unk_ContestSeqData {
    u8 unk_0[0x2C4];
    Unk_ContestIds4 m_2C4;
    u8 unk_2D4[0x3B8 - 0x2D4];
    u32 m_3B8[3];
    Unk_ContestIds4 m_3C4;
    Unk_ContestIds4 m_3D4;
    u8 unk_3E4[4];
    u32 m_3E8[4];
    Unk_ContestIds5 m_3F8;
};
