#ifndef DLLCONTEST_UNK_DLLCONTESTUI_H
#define DLLCONTEST_UNK_DLLCONTESTUI_H

#include "proto/sub_004C9138.h"
#include "types.h"
#include "Vec3.h"

// An effect/animation holder handed to the DllBattle helpers (only the touched part).
struct Unk_ContestFx {
    Unk_ContestFx();  // DllBattle 0x00012E6C
    u8 unk_0[4];
    void* m_4;  // the resource handle, given on to a second holder of the same resource
    void* m_8;
    u8 unk_c[0xb0 - 0xc];
};

struct Unk_ContestV3 {
    f32 x, y, z;
    void Set(f32 a, f32 b, f32 c) { z = c; y = b; x = a; }
    Unk_ContestV3& operator=(const Unk_ContestV3& o) { Set(o.x, o.y, o.z); return *this; }
};

// a layout pane as handed out by sub_004C9138 (only the touched fields)
struct Unk_ContestPane {
    u8 unk_0[0xc];
    Unk_ContestPane* m_c;  // the pane it hangs under (DllContest:00009CF8)
    u8 unk_10[0x18];
    Unk_ContestV3 m_28;  // copied with the loads first (vldmia/vstmia)
    u8 unk_34[0xb7 - 0x34];
    u8 m_b7;         // bits 4..5 are cleared after a move (DllContest:00009CF8)
};

void sub_0044FC88(u32 a, u32 b, s32 c, u32 d);
void sub_0014EA9C(u32 a, u32 b, u32 c);
f32 sub_004C8E40(void* o, u32 id);
void f_DllBattle_00012B8C(Unk_ContestFx* fx, u32 id, u32 v);
void f_DllBattle_00012B7C(Unk_ContestFx* fx, u32 id);
bool f_DllBattle_00012B84(Unk_ContestFx* fx, u32 id);
void f_DllBattle_00012B4C(Unk_ContestFx* fx, u32 id);
void f_DllBattle_00012E60(Unk_ContestFx* fx, u32 id);
void f_DllBattle_00012E58(Unk_ContestFx* fx, u32 id, f32 v);
void f_DllBattle_00012D50(Unk_ContestFx* fx, u32 id, u32 flag);

// One of the four per-slot queues of the contest screen object (100 bytes each).
struct Unk_ContestSlot {
    u32 m_0;        // number of ids handed out so far
    u32 m_4[3];     // ids to hand out
    u8 unk_10[100 - 0x10];
};

// Two words copied as one value into the screen object.
struct Unk_ContestUiPair {
    u32 a;
    u32 b;
};

// Step function of the points display: a member function of the appeal screen (contest::AppealUi).
class Unk_DllContestVtable_000152D0;
struct Unk_ContestAppealMain;
typedef bool (Unk_DllContestVtable_000152D0::*Unk_ContestUiStep)();  // true when the step is finished

// Constant block at data_DllContest_00014000: the screen slot of each entry, then the step functions.
struct Unk_ContestSlotData {
    u8 m_slot[4];
    Unk_ContestUiPair m_rise;  // +0x4, points display of a gain
    Unk_ContestUiPair m_fall;  // +0xc, of a loss
    Unk_ContestUiPair m_14;  // +0x14, two words read by DllContest:0000B0E8
    Unk_ContestUiPair m_1c;  // +0x1c, two words read by DllContest:0000B0E8
    Unk_ContestUiPair m_all;  // +0x24, used when all four gauges are filled at once
    Unk_ContestUiPair m_up;
    Unk_ContestUiPair m_down;
    Unk_ContestUiStep m_step3c;
    Unk_ContestUiStep m_none;  // +0x44, no step function (the constructor's value)
};
extern const Unk_ContestSlotData data_DllContest_00014000;

// Screen slot of the n-th contestant.
inline const u8& Unk_ContestScreenSlot(s32 n) {
    const Unk_ContestSlotData& table = data_DllContest_00014000;
    return table.m_slot[n];
}

// The contest screen object; the field names are guesses, only the offsets are the game's.
class Unk_DllContestUi {
public:
    u8 unk_0[0xc];
    Unk_ContestAppealMain* m_c;  // the appeal scene's data (DllContest:00009D5C)
    u8 unk_10[8];
    Unk_ContestFx* m_18;
    Unk_ContestFx* m_1c;
    void* m_20;      // shown and hidden by part number (DllContest:0000B550)
    u8 unk_24[0xc];
    void* m_30;
    u8 unk_34[4];
    Unk_ContestPane* m_38;  // moved over a part (DllContest:00009CF8)
    u8 unk_3c[0x90 - 0x3c];
    Unk_ContestSlot m_90[4];
    u8 unk_220[0x24c - 0x220];
    s32 m_24c;       // place on the stage the screen shows (DllContest:00009D5C)
    u8 unk_250[0x255 - 0x250];
    bool m_255;      // the result animation was asked for
    bool m_256;      // skip it
    u8 unk_257[3];
    u8 m_25a;
    u8 unk_25b;
    s32 m_25c;
    s32 m_260;
    u8 m_264;
    u8 unk_265[3];
    s32 m_268[4];
    s32 m_278[4];
    u32 m_288;
    u32 m_28c;
    u8 unk_290[0x2b0 - 0x290];
    s32 m_2b0;
    u8 unk_2b4[0x2d8 - 0x2b4];
    s32 m_2d8;
    u8 unk_2dc[0x2e0 - 0x2dc];
    Unk_ContestUiPair m_2e0;
public:
    // Queues a point change for the lowest slot set in mask.
    void AddPoints(u8 mask, s32 points) {
        s32 n = 0;
        if (mask & 1) {
        } else if (mask & 2) {
            n = 1;
        } else if (mask & 4) {
            n = 2;
        } else if (mask & 8) {
            n = 3;
        }
        m_264 |= mask;
        m_268[n] = points;
        m_278[n] = points;
        m_28c = 0;
        m_288 = 0;
        m_2d8 = 2;
        m_2e0 = points > 0 ? data_DllContest_00014000.m_up : data_DllContest_00014000.m_down;
    }
    void f_DllContest_0000B334(u32 mask, s32 points, u32 value);
    void f_DllContest_0000B830(u32 idx, s32 mode);
    void f_DllContest_0000BA58(s32 mode);
    void f_DllContest_0000BB54(s32 kind, bool flag);
    bool f_DllContest_0000FA20();
};

#endif
