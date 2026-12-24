#ifndef INCLUDE_DLLCONTEST_CONTESTAPPEALTASK_H
#define INCLUDE_DLLCONTEST_CONTESTAPPEALTASK_H
#include "types.h"
#include "DllContest/ContestStateTask.h"
struct Unk_DllContestUi;
// The classes, their fields and their names are guesses: only the offsets are the game's.
struct Unk_ContestAppealEntry {
    s32 m_0;
    u8 unk_4[4];
    u32 m_flags;
    u8 unk_C[4];
};
struct Unk_ContestAppealTexts {
    u8 unk_0[0x2C];
    s32 m_2C[1];
};
struct Unk_ContestAppealData {
    u8 unk_0[0xCE9];
    u8 m_CE9[0xB];
    Unk_ContestAppealTexts* m_CF4;
};
class Unk_ContestAppealMask {
public:
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_C();
    virtual u32 GetMask();
};
struct Unk_ContestAppealTask {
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
    Unk_ContestAppealData* m_68;
    Unk_DllContestUi* m_6C;
    const u8* m_70;
    Unk_ContestAppealEntry* m_74;
    u8 unk_78[4];
    void* m_7C;
    Unk_ContestStepTarget* m_80;
    Unk_ContestAppealMask* m_84;
};
#endif
