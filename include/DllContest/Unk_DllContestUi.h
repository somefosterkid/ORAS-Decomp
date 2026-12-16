#ifndef DLLCONTEST_UNK_DLLCONTESTUI_H
#define DLLCONTEST_UNK_DLLCONTESTUI_H

#include "types.h"
#include "Vec3.h"

// An effect/animation holder handed to the DllBattle helpers (only the touched part).
struct Unk_ContestFx {
    u8 unk_0[8];
    void* m_8;
};

struct Unk_ContestV3 {
    f32 x, y, z;
    void Set(f32 a, f32 b, f32 c) { z = c; y = b; x = a; }
    Unk_ContestV3& operator=(const Unk_ContestV3& o) { Set(o.x, o.y, o.z); return *this; }
};

// a layout pane as handed out by sub_004C9138 (only the touched fields)
struct Unk_ContestPane {
    u8 unk_0[0x28];
    Unk_ContestV3 m_28;  // copied with the loads first (vldmia/vstmia)
    u8 unk_34[0xb7 - 0x34];
    u8 m_b7;
};

Unk_ContestPane* sub_004C9138(void* set, u32 idx);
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

// The contest screen object; the field names are guesses, only the offsets are the game's.
class Unk_DllContestUi {
    u8 unk_0[0x18];
    Unk_ContestFx* m_18;
    Unk_ContestFx* m_1c;
    u8 unk_20[0x10];
    void* m_30;
    u8 unk_34[0x90 - 0x34];
    Unk_ContestSlot m_90[4];
    u8 unk_220[0x260 - 0x220];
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
public:
    void f_DllContest_0000B830(u32 idx, s32 mode);
    void f_DllContest_0000BA58(s32 mode);
    void f_DllContest_0000BB54(s32 kind, bool flag);
    bool f_DllContest_0000FA20();
};

#endif
