#ifndef DLLCONTEST_UNK_DLLCONTESTBARS_H
#define DLLCONTEST_UNK_DLLCONTESTBARS_H
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
// One of the four 100-byte per-slot records of the contest screen (only the touched fields).
struct Unk_ContestBar {
    s32 m_0;         // queued id count, the sign gives the direction it is stepped back to zero
    u32 m_4[17];     // queued ids
    f32 m_48;        // shown value
    u8 unk_4c[100 - 0x4c];
};
// The contest screen object as the bar update sees it.
struct Unk_DllContestBars {
    u8 unk_0[0x18];
    Unk_ContestFx* m_18;
    u8 unk_1c[0x40 - 0x1c];
    Unk_ContestBar m_40[4];
    u8 unk_1d0[0x264 - 0x1d0];
    u8 m_264;        // mask of the bars still moving
    u8 unk_265[3];
    s32 m_268[4];
    s32 m_278[4];
    u32 m_288;
    u32 m_28c;
    f32 m_290[4];    // target values
    f32 m_2a0[4];    // steps
};
struct Unk_ContestBarIds {
    u32 m_id[4];
};
extern const Unk_ContestBarIds data_DllContest_00014B54;
#endif
