#pragma once
#include "types.h"

// The classes and field names are guesses: only the offsets are the game's.
// A contest step task: Step() runs one state per call and returns 1 when the sequence is done.

struct Unk_ContestStepFlags {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u32 GetMask();
};

struct Unk_ContestStepTarget {
    u8 unk_0[0xC];
    void* m_C;      // message data
    u8 unk_10[8];
    void* m_18;     // string buffer
};

// One 16-byte entry of the table at +0x74; +8 is a flag word.
struct Unk_ContestStepEntry {
    s32 m_0;
    u8 unk_4[4];
    u32 m_flags;
    u8 m_C;
    u8 unk_D[3];
};

// The table of values the step task's owner keeps at +0xCF4; one word per entry index from +0x2C.
struct Unk_ContestStepValues {
    u8 unk_0[0x2C];
    s32 m_2C[1];
};

struct Unk_ContestStepOwner {
    u8 unk_0[0xCE9];
    u8 m_CE9[5];    // entry indices in play order
    u8 unk_CEE[6];
    Unk_ContestStepValues* m_CF4;
};

struct Unk_ContestStepTask {
    u8 unk_0[8];
    s32 m_state;
    u8 unk_C[8];
    s32 m_14;
    s32 m_18;
    u8 unk_1C[4];
    u32 m_20;
    u8 unk_24[0x28];
    s32 m_4C;
    u8 unk_50[0x18];
    Unk_ContestStepOwner* m_68;
    u32 m_6C;
    const u8* m_70;
    Unk_ContestStepEntry* m_74;
    u8 unk_78[4];
    void* m_7C;
    Unk_ContestStepTarget* m_80;
    Unk_ContestStepFlags* m_84;
};
