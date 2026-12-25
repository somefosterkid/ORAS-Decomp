#ifndef DLLCONTEST_UNK_CONTESTUIANIM_H
#define DLLCONTEST_UNK_CONTESTUIANIM_H
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
// One of the four per-slot queues as this step sees it (100 bytes each).
struct Unk_ContestAnimQueue {
    u8 m_0;        // the 16 effects still have to be reset
    u8 unk_1[3];
    s32 m_4;       // signed number of queued ids
    s32 m_8[23];
};
struct Unk_ContestFxIdList {
    u32 m_ids[4];
};
// constant block at data_DllContest_00014800 (only the id lists in use)
struct Unk_ContestFxIdData {
    u8 unk_0[0x2e4];
    Unk_ContestFxIdList m_2e4;
    Unk_ContestFxIdList m_2f4;
    u8 unk_304[0x334 - 0x304];
    Unk_ContestFxIdList m_334;
    Unk_ContestFxIdList m_344;
};
extern const Unk_ContestFxIdData data_DllContest_00014800;
// The contest screen object, fields used by the point animation step.
struct Unk_ContestUiAnim {
    u8 unk_0[0x18];
    Unk_ContestFx* m_18;
    u8 unk_1c[0x3c - 0x1c];
    Unk_ContestAnimQueue m_3c[4];
    u8 unk_1cc[0x264 - 0x1cc];
    u8 m_264;
    u8 unk_265[3];
    s32 m_268[4];
    s32 m_278[4];
    u32 m_288;
    u32 m_28c;
};
#endif
