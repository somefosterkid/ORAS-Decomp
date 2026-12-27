#pragma once
#include "types.h"
#include "DllBattleVideoPlayer/Holder.h"
#include "DllContest/ContestAppealMain.h"
#include "DllContest/Unk_DllContestUi.h"

struct Unk_sub_main_004C8B20_Arg0;

// contest::AppealUi: the lower screen of the appeal scene, 0x2e8 bytes (DllContest:00000B6C builds it).
// The names of the fields are guesses: only the offsets are the game's.

// heap objects this class owns (virtual calls only; vf1 releases)
class Unk_DllContest_152D0_Part {
public:
    virtual void vf0();
    virtual void vf1();
};

// The message data and string buffers of the screen (built in slot 2).
struct Unk_DllContest_152D0_List {
    virtual void vf0();
    virtual void vf1();

    Unk_ContestAppealViewer* m_viewer4;
    Unk_DllContest_152D0_Part* m_parts8[3];  // message data: [1] texts, [2] move names
    void* m_14;
    void* m_string18;                        // string buffer the texts are read into
    void* m_1c;
};

// A text pane of the layout: the two colours a text is drawn with.
struct Unk_DllContest_152D0_TextPane {
    u8 unk_0[0xD8];
    u32 m_topColor;     // +0xd8
    u32 m_bottomColor;  // +0xdc

    void SetTextColor(u32 color) {
        m_topColor = color;
        m_bottomColor = color;
    }
};

// One 100-byte record per contestant: gauge steps, value and the queue of effect ids.
struct Unk_DllContest_152D0_Gauge {
    u8 m_0;          // the queued effects were reset (DllContest:0000FD0C)
    u8 unk_1[3];
    s32 m_step;      // +0x4 (screen +0x40), the sign gives the direction it is stepped back to zero
    u32 m_effects[17]; // +0x8 (screen +0x44), effect ids by step
    f32 m_value;     // +0x4c (screen +0x88)
    s32 m_id50;      // +0x50 (screen +0x8c), an effect id
    u32 m_queued;    // +0x54 (screen +0x90)
    u32 m_ids[3];
};

// The text panes of the four move buttons come first.
struct Unk_DllContest_152D0_Panes {
    Unk_DllContest_152D0_TextPane* m_move[4];
    void* m_10[21];
};

// One button of the lower screen (36 bytes): its panes and the animation that shows it unselected.
struct Unk_DllContest_152D0_Button {
    u32 m_panes[8];
    u32 m_idleAnim;  // +0x20
};
extern const Unk_DllContest_152D0_Button data_DllContest_000142F0[19];

class Unk_DllContestVtable_000152D0 {
public:
    Unk_DllContestVtable_000152D0(Unk_ContestAppealViewer* viewer, void* window, Unk_ContestAppealMain* main);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void f_DllContest_000119C4();   // slot 3
    virtual void vf4();
    virtual void vf5(u32 a1);

    bool f_DllContest_0000B4D8();  // runs the step function; true when none is left

    u8 GetContestantButton() const { return m_contestant24C; }
    u8 GetMoveButton() const { return m_move250; }

    // name text of the contestant at this place on the stage
    const void* GetContestantName(u32 place) const {
        const Unk_ContestAppealViewer* viewer = m_sceneC->m_1c;
        return viewer->m_cf4->m_2c[viewer->GetRecord(place)];
    }

    Unk_ContestAppealViewer* m_owner4;
    void* m_8;                              // message window of the viewer
    Unk_ContestAppealMain* m_sceneC;
    Unk_DllContest_152D0_List* m_list10;
    Unk_ContestFx* m_buffers14[3];          // layout holders (0xb0 bytes); [1] plays the animations
    Unk_DllContest_152D0_Part* m_part20;    // button manager
    Unk_Tiny65_E* m_object24;               // cursor
    bool m_flag28;                            // set when slot 2 has built everything
    void* m_2c;                             // layout work of the three holders
    Unk_sub_main_004C8B20_Arg0* m_30;
    void* m_34;
    void* m_38;
    Unk_DllContest_152D0_Gauge m_gauges3C[4];
    Unk_DllContest_152D0_Panes m_panes1CC;
    s32 m_230;
    s32 m_234[5];
    s32 m_248;
    u32 m_contestant24C;                    // selected button: 4..7, the contestants in stage order
    u32 m_move250;                          // selected button: 0..3, the own moves
    bool m_254;
    bool m_255;                               // set when a move is decided
    bool m_256;
    bool m_257;
    bool m_258;                               // cursor went to a contestant
    bool m_259;                               // cursor went to a move
    bool m_25a;
    s32 m_state25C;                         // slot 4: 0 = choose, 1 = show points
    s32 m_260;
    u8 m_264;                               // gauges that move
    s32 m_268[4];                           // frames per step
    s32 m_278[4];
    s32 m_288;
    s32 m_28c;
    f32 m_290[4];                           // target values
    f32 m_2a0[4];                           // change per frame
    s32 m_2b0;
    Unk_DllContest_152D0_Part* m_part2B4;
    s32 m_2b8[4];
    s32 m_count2C8;
    s32 m_2cc;
    s32 m_2d0;
    s32 m_2d4;
    s32 m_2d8;
    bool m_2dc;                               // a button is drawn as pressed
    Unk_ContestUiStep m_step2E0;            // step function of the points display, none at first
};

#include "proto/sub_00372174.h"
void f_DllBattle_000648E8(void* buffer, void* owner);
