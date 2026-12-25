#pragma once
#include "types.h"
#include "HeapNew.h"
#include "DllContest/ContestStateTask.h"
#include "DllContest/Unk_DllContest_00011418.h"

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

// The message texts of the contestants, one per contestant index.
struct Unk_ContestAppealNames {
    u8 unk_0[0x2C];
    const void *m_2c[5];
    u8 unk_40[0x30];
    u8 m_70[5];      // per contestant, DllContest:00012D5C

    const void *Get(u8 i) const { return m_2c[i]; }
    const void *const *GetPtr(u32 i) const { return &m_2c[i]; }
};

// The viewer: contestants 1..4 in their order on the stage.
struct Unk_ContestAppealViewer {
    u8 unk_0[0x1C];
    Unk_DllContest_11418_Heap *m_1c;  // slot 0x34 is called (DllContest:00011418)
    void *m_20;                       // DllContest:00011418
    u8 unk_24[0x6C - 0x24];
    void *m_6c;                       // DllContest:00011418
    u8 unk_70[0x80 - 0x70];
    void *m_80;                       // first argument of sub_00372174 (DllContest:000119C4)
    u8 unk_84[0x190 - 0x84];
    void *m_190;     // message window
    u8 unk_194[0x1E0 - 0x194];
    s32 m_1e0;       // 1e0..1e8: copied into the string list (DllContest:00011418)
    s32 m_1e4;
    s32 m_1e8;
    u8 unk_1ec[0x2B8 - 0x1EC];
    void *m_2b8;     // input device manager, sub_00117550 (DllContest:000108BC)
    u8 unk_2bc[0xCB8 - 0x2BC];
    u32 m_cb8[5];
    u8 unk_ccc[0xCE5 - 0xCCC];
    u8 m_ce5;        // own contestant index (DllContest:00011048)
    u8 unk_ce6[0xCE9 - 0xCE6];
    u8 m_ce9[5];     // record index of each place
    u8 unk_cee[0xCF4 - 0xCEE];
    Unk_ContestAppealNames *m_cf4;

    u8 GetRecord(u32 place) const { return m_ce9[place]; }
    const void *GetName(u32 place) const { return m_cf4->Get(m_ce9[place]); }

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

class Unk_iface_N7contest6ISceneINS_4MainEEE;
// One 8-byte row of the move table (DllContest:00012624).
struct Unk_ContestMoveRow {
    u8 unk_0[3];
    u8 m_3;
    u8 unk_4[4];
};
struct Unk_ContestMoveTable {
    u8 unk_0[8];
    Unk_ContestMoveRow *m_8;   // one row per move id, from id 1
};

struct Unk_ContestAppealMain {
    u8 unk_0[0x10];
    Unk_iface_N7contest6ISceneINS_4MainEEE *m_10;  // current scene
    Unk_main_Heap *m_14;
    u8 unk_18[4];
    Unk_ContestAppealViewer *m_1c;
    u8 unk_20[4];
    Unk_ContestAppealTurn *m_24;
    Unk_ContestStepMove *m_28;   // one per contestant (DllContest:00009A94)
    Unk_ContestAppealRec *m_2c;
    Unk_ContestAppealUi *m_30;
    u8 unk_34[4];
    Unk_ContestMoveTable *m_38;
    u8 unk_3c[4];
    Unk_ContestAppealCtl *m_40;
};
