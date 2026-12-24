#pragma once
#include "types.h"
#include "HeapNew.h"
#include "DllContest/ContestStateTask.h"

// What the appeal scene (Unk_DllContestVtable_00015090) reads behind its m_4.
// Names are guesses, only the offsets are the game's.

// One 16-byte score record per contestant.
struct Unk_ContestAppealRec {
    s32 m_0;      // points of this turn
    s32 m_4;      // points so far
    u32 m_flags;  // 0x200 goes first, 0x400 goes last, 0x800 random order
    u8 m_c;
    u8 m_d;       // rank among those that change their place
    u8 unk_e[2];
};

// The viewer: contestants 1..4 in their order on the stage.
struct Unk_ContestAppealViewer {
    u8 unk_0[0x190];
    void *m_190;     // message window
    u8 unk_194[0xCB8 - 0x194];
    u32 m_cb8[5];
    u8 unk_ccc[0xCE9 - 0xCCC];
    u8 m_ce9[5];     // record index of each place

    __forceinline void SwapPlaces(u32 a, u32 b) {
        u8 rec = m_ce9[a];
        m_ce9[a] = m_ce9[b];
        m_ce9[b] = rec;
        u32 v = m_cb8[a];
        m_cb8[a] = m_cb8[b];
        m_cb8[b] = v;
    }
};

// One heart gauge of the screen object, 100 bytes each from +0x40.
struct Unk_ContestAppealGauge {
    s32 m_step;      // +0x40
    u8 unk_4[0x44];
    f32 m_value;     // +0x88
    u8 unk_4c[0x18];
};

// The contest screen object as the appeal scene writes it.
struct Unk_ContestAppealUi {
    u8 unk_0[0x10];
    Unk_ContestStepTarget *m_10;
    u8 unk_14[4];
    Unk_ContestFx *m_18;
    u8 unk_1c[0x24];
    Unk_ContestAppealGauge m_40[4];
    u8 unk_1d0[0x264 - 0x1D0];
    u8 m_264;        // gauges that move
    u8 unk_265[3];
    s32 m_268[4];    // frames per step
    s32 m_278[4];
    s32 m_288;
    s32 m_28c;
    f32 m_290[4];    // target values
    f32 m_2a0[4];    // change per frame
    u8 unk_2b0[0x2E0 - 0x2B0];
    Unk_ContestUiPair m_2e0;
};

struct Unk_ContestAppealCtl {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[3];
    void *m_8;       // random generator
    u8 unk_c[0xA0 - 0xC];
    u8 m_a0;
};

struct Unk_ContestAppealTurn {
    u8 m_0;
    u8 m_1;          // turn number
};

struct Unk_ContestAppealMain {
    u8 unk_0[0x10];
    Unk_iface_N7contest6ISceneINS_4MainEEE *m_10;  // current scene
    Unk_main_Heap *m_14;
    u8 unk_18[4];
    Unk_ContestAppealViewer *m_1c;
    u8 unk_20[4];
    Unk_ContestAppealTurn *m_24;
    u8 unk_28[4];
    Unk_ContestAppealRec *m_2c;
    Unk_ContestAppealUi *m_30;
    u8 unk_34[0xC];
    Unk_ContestAppealCtl *m_40;
};
