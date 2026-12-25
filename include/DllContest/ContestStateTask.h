#pragma once
#include "types.h"
#include "DllContest/ContestJudge.h"
#include "DllContest/Unk_DllContestUi.h"

// The classes and field names are guesses: only the offsets are the game's.
// A contest step task: Step() runs one state per call and returns 1 when the sequence is done.

// The counter at +0xAC of the task's m_84 object: shows a gain over a number of frames.
struct Unk_ContestPointCounter {
    s32 m_points;     // +0x0
    s32 m_4;          // +0x4
    s32 m_frames;     // +0x8
    s32 m_c;          // +0xC
    u8 unk_10[0x14];
    u8 m_24;          // +0x24
    u8 unk_25[3];
    s32 m_28;         // +0x28
};

struct Unk_ContestStepFlags {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u32 GetMask();
    u8 unk_4[0xac - 4];
    Unk_ContestPointCounter m_counter;  // +0xAC (DllContest:0000A244)
    u8 unk_d8[0xe8 - 0xd8];
    s32 m_e8;

    void StartCounter(s32 points, s32 frames) {
        m_e8 = 0;
        m_counter.m_4 = 0;
        m_counter.m_c = 0;
        m_counter.m_24 = 0;
        m_counter.m_points = points;
        m_counter.m_frames = frames;
        m_counter.m_28 = 0;
    }
};

struct Unk_ContestStepTarget {
    u8 unk_0[0xC];
    void* m_C;      // message data
    u8 unk_10[4];
    void* m_14;     // window the string is printed in
    void* m_18;     // string buffer
    void* m_1C;     // second string buffer
};

// One 16-byte entry of the table at +0x74; +8 is a flag word.
struct Unk_ContestStepEntry {
    s32 m_0;
    u8 unk_4[4];
    u32 m_flags;
    u8 m_C;
    u8 unk_D[3];

    static bool Test(u32 flags, const u32& bit) { return (flags & bit) != 0; }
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

    u8 GetOrder(u32 n) const { return m_CE9[n]; }
};

// One 24-byte record per contestant in the table at +0x78.
struct Unk_ContestStepMove {
    u16 m_move;      // move id, 1-based; 0 = none
    u16 m_prevMove;
    u8 unk_4[0x10];
    u32 m_choice;    // +0x14, the move slot shown in colour (DllContest:00009A94)
};

// Frame counter used between two sub-steps.
struct Unk_ContestStepWait {
    u32 m_limit;
    u32 m_frame;

    void Start(u32 limit) {
        m_limit = limit;
        m_frame = 0;
    }
    bool Step() {
        if (m_frame > m_limit) {
            m_limit = 0;
            m_frame = 0;
            return true;
        }
        m_frame++;
        return false;
    }
};

// A set of entry flag bits, built once and tested against each entry (the game keeps it in a register per loop).
struct Unk_ContestFlagMask {
    u32 m_bits;

    Unk_ContestFlagMask(u32 bits) : m_bits(bits) {}
    bool Any(u32 flags) const { return (flags & m_bits) != 0; }
};

// The step functions test the pressed buttons against a reference: the game keeps that 0 as a value,
// so its register is loaded before the case that tests it.
static inline bool Unk_ContestDiffers(u32 bits, const u32& none) {
    return bits != none;
}

struct Unk_ContestStepTask {
    u8 unk_0[4];
    Unk_ContestJudgeOwner* m_4;
    s32 m_state;
    s32 m_C;          // +0xC, id that picks m_24 / m_28 (DllContest:00009F38)
    s32 m_10;         // +0x10, 2..4: which of the two is picked
    s32 m_14;
    s32 m_18;
    s32 m_points;     // +0x1C
    u32 m_20;
    s32 m_24;         // +0x24
    s32 m_28;         // +0x28
    s32 m_2C;         // +0x2C, 1..4: how many entries the task shows and from where
    s32 m_step;       // +0x30
    u32 m_first;      // +0x34, first index into the owner's play order
    u32 m_count;      // +0x38
    u32 m_base;       // +0x3C
    u32 m_40;         // +0x40
    u8 unk_44[4];
    u32 m_48;         // 0..9, drawn once per wait
    s32 m_4C;
    u8 unk_50[4];
    u8 m_54;
    u8 unk_55[3];
    u32 m_58;         // set when an animation was started
    Unk_ContestStepWait m_wait;  // +0x5C
    s8 m_64[4];
    Unk_ContestStepOwner* m_68;
    Unk_DllContestUi* m_6C;
    const u8* m_70;
    Unk_ContestStepEntry* m_74;
    Unk_ContestStepMove* m_78;
    void* m_7C;
    Unk_ContestStepTarget* m_80;
    Unk_ContestStepFlags* m_84;

    void SetStep(const s32& step) { m_step = step; }
    void SetStarted(const u32& started) { m_58 = started; }
    void StartWait(u32 limit) {
        Unk_ContestStepWait wait;
        wait.Start(limit);
        m_wait = wait;
    }
    u32 GetEntryIndex(u32 i) const { return m_68->GetOrder(m_first + i); }
    const Unk_ContestStepEntry& GetEntry(u32 index) const { return m_74[index]; }
};
