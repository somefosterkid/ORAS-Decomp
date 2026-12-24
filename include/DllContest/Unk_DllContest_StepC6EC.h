#ifndef INCLUDE_DLLCONTEST_UNK_DLLCONTEST_STEPC6EC_H
#define INCLUDE_DLLCONTEST_UNK_DLLCONTEST_STEPC6EC_H
#include "types.h"
#include "DllContest/ContestStateTask.h"
struct Unk_DllContestUi;

// Names are guesses: only the offsets and the vtable slot are the game's.
class Unk_DllContest_C6EC_Input {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual u32 GetMask();
};

struct Unk_DllContest_C6EC_Table {
    u8 unk_0[0x2C];
    s32 m_2C[4];
};

struct Unk_DllContest_C6EC_Data {
    u8 unk_0[0xCE9];
    u8 m_CE9[5];
    u8 unk_CEE[6];
    Unk_DllContest_C6EC_Table* m_CF4;
};

struct Unk_DllContest_C6EC_Entry {
    s32 m_0;
    u8 unk_4[0xC];
};

struct Unk_DllContest_C6EC_Task {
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
    Unk_DllContest_C6EC_Data* m_68;
    Unk_DllContestUi* m_6C;
    const u8* m_70;
    Unk_DllContest_C6EC_Entry* m_74;
    u8 unk_78[4];
    void* m_7C;
    Unk_ContestStepTarget* m_80;
    Unk_DllContest_C6EC_Input* m_84;
};

#endif
