#pragma once
#include "types.h"
#include "DllBattleVideoPlayer/Holder.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

// heap objects this class owns (virtual calls only; vf1 releases)
class Unk_DllContest_152D0_Part {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllContest_152D0_Inner {
    u8 unk_0[0x80];
    void* m_data80;
};

struct Unk_DllContest_152D0_Scene {
    u8 unk_0[0x1C];
    Unk_DllContest_152D0_Inner* m_inner1C;
};

struct Unk_DllContest_152D0_List {
    u8 unk_0[8];
    Unk_DllContest_152D0_Part* m_parts8[3];
};

class Unk_DllContestVtable_000152D0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void f_DllContest_000119C4();   // slot 3
    virtual void vf4();  // slot 4 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf5(u32 a1);  // slot 5 (typeinfer: vtable of 6 slots in the binary)

    void* m_owner4;
    u8 unk_8[4];
    Unk_DllContest_152D0_Scene* m_sceneC;
    Unk_DllContest_152D0_List* m_list10;
    void* m_buffers14[3];
    Unk_DllContest_152D0_Part* m_part20;
    Unk_DllBattleVideoPlayer_Plain* m_object24;
    u8 m_flag28;
    u8 unk_29[0x28B];
    Unk_DllContest_152D0_Part* m_part2B4;
    u8 unk_2B8[0x10];
    s32 m_count2C8;
    u8 unk_2CC[0x11];  // typeinfer: highest offset the code touches
};

void sub_00372174(void* data, s32 count);
void f_DllBattle_000648E8(void* buffer, void* owner);
