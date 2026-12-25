// The contest result screen object and the records it reads (only the touched fields; names are by role).
#ifndef INCLUDE_UNK_SUB_DLLCONTESTRESULT_00001B18_ARG0_H
#define INCLUDE_UNK_SUB_DLLCONTESTRESULT_00001B18_ARG0_H

#include "types.h"
#include "Vec3.h"

// Scores of the four contestants, two categories.
struct Unk_ContestResultMon;  // a contestant's Pokemon

// First score of one contestant.
struct Unk_ContestResultPoint {
    u32 m_0;
    u32 m_4;
};

struct Unk_ContestResultEntry {
    u8 m_0;  // kind + 1
    u8 m_1;
    u8 pad_2[10];
};

struct Unk_ContestResultScores {
    u8 pad_0[4];
    u8 m_4;  // mode
    u8 pad_5[0xb];
    Unk_ContestResultPoint m_10[4];
    Unk_ContestResultMon* m_30[4];
    Unk_ContestResultEntry m_40[4];
    u8 pad_70[8];
    s32 m_78[4];
    u32 m_88[4];
    u8 pad_98[4];
    u8 m_9c[4];  // rank by contestant index
};

// Per rank timing record; m_8 - first m_4 is the length of the rank's gauge.
struct Unk_ContestResultSpan {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_ContestResultData {
    u8 pad_0[0xcf0];
    u8 m_cf0[4];  // contestant index by rank
    u8 m_cf4[4];  // entry id by slot
    Unk_ContestResultScores* m_cf8;
    Unk_ContestResultSpan m_cfc[4];
    u8 m_d2c;
    u8 pad_d2d[3];
    f32 m_d30;
};

class Unk_main_vtable_005DDA20;

struct Unk_ContestResultEntries {
    u8 pad_0[8];
    Unk_main_vtable_005DDA20* m_8;  // random source
    u8 pad_c[0x41 - 0xc];
    Unk_ContestResultEntry m_41[4];
    u8 pad_71[0xa1 - 0x71];
    s8 m_a1;
};

struct Unk_ContestResultInput;

struct Unk_ContestResultSystem {
    u8 pad_0[0x2b8];
    Unk_ContestResultInput* m_2b8;
};

struct Unk_ContestResultMessage;

struct Unk_ContestResultContext {
    u8 pad_0[0x1c];
    Unk_ContestResultData* m_1c;
    u8 pad_20[8];
    Unk_ContestResultEntries* m_28;
};

// One of the four gauges (one per contestant).
struct Unk_ContestResultGauge {
    f32 m_0;   // first part target
    f32 m_4;   // first part shown
    f32 m_8;   // second part target
    f32 m_c;   // second part shown
    u32 m_10;  // frames
    f32 m_14;  // total
    f32 m_18;  // step per frame
    f32 m_1c;  // shown total
    u8 m_20;
};

struct Unk_ContestResultIds {
    u32 m_0[4];
};

// a layout pane as handed out by sub_004C9138
struct Unk_ContestResultPane {
    u8 pad_0[0x28];
    Vec3Copy m_28;  // translation; Vec3Copy: its copy is member by member (floats as words)
    u8 pad_34[0xb7 - 0x34];
    u8 m_b7;
};

struct Unk_ContestFx;
struct Unk_sub_004C9138_Arg0;

struct Unk_sub_DllContestResult_00001B18_Arg0 {
    u8 pad_0[4];
    Unk_ContestResultSystem* m_4;
    u8 pad_8[4];
    Unk_ContestResultContext* m_c;
    Unk_ContestFx* m_10;
    Unk_ContestFx* m_14;
    u8 pad_18[4];
    Unk_sub_004C9138_Arg0* m_1c;
    Unk_ContestResultMessage* m_20;
    u8 pad_24[4];
    s32 m_28;  // state
    u8 m_2c;
    u8 m_2d;
    u8 pad_2e[6];
    u32 m_34;  // frame counter
    u32 m_38;  // rank being shown
    Unk_ContestResultGauge m_3c[4];
    u8 pad_cc[8];
    s32 m_d4[4];
    s32 m_e4;  // message id shown, -1: none
    s32 m_e8;
};

extern "C" void sub_DllContestResult_00001B18(Unk_sub_DllContestResult_00001B18_Arg0* self, s32 id, s32 play, s32 stop,
                                              f32 frame, f32 speed);

#endif
