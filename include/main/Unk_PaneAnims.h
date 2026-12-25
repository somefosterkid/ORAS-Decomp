#ifndef INCLUDE_MAIN_UNK_PANEANIMS_H
#define INCLUDE_MAIN_UNK_PANEANIMS_H

#include "types.h"

// The animation slots behind a battle-style pane (0x00370A94, 0x00370B8C; names are guesses, offsets the game's).

struct Unk_PaneAnimFrame {
    u8 m_0[0x10];
    f32 m_10;
};

struct Unk_PaneAnim {
    u8 m_0;  // slot in use
    u8 m_1;  // playing
    u8 m_2[6];
    Unk_PaneAnimFrame *m_8;
    u8 m_c[0x10];
    f32 m_1c;  // speed
    u8 m_20[0xc];
};

struct Unk_PaneAnimList {
    u8 m_0[0xa8];
    Unk_PaneAnim *m_a8;
    u32 m_ac;

    void SetPlaying(u32 i, const bool &on) {
        if (i < m_ac) {
            Unk_PaneAnim &e = m_a8[i];
            if (e.m_0) e.m_1 = on;
        }
    }
    void SetSpeed(f32 speed) {
        for (u32 i = 0; i < m_ac; i++) {
            Unk_PaneAnim &e = m_a8[i];
            if (e.m_0) e.m_1c = speed;
        }
    }
    void SetFrame(u32 i, f32 frame) {
        if (i < m_ac) {
            if (m_a8[i].m_0) m_a8[i].m_8->m_10 = frame;
        }
    }
};

struct Unk_DllBattle_Obj8 {
    u32 m_0;
    Unk_PaneAnimList *m_4;

    void SetPlaying(u32 i, const bool &on) { m_4->SetPlaying(i, on); }
    void SetSpeed(f32 speed) { m_4->SetSpeed(speed); }
    void SetFrame(u32 i, f32 frame) { m_4->SetFrame(i, frame); }
};

// what the owner holds at +0x5c
struct Unk_PaneRef {
    Unk_DllBattle_Obj8 *m_0;

    void SetPlaying(u32 i, const bool &on) { m_0->SetPlaying(i, on); }
    void SetSpeed(f32 speed) { m_0->SetSpeed(speed); }
    void SetFrame(u32 i, f32 frame) { m_0->SetFrame(i, frame); }
};

struct Unk_PaneAnimOwner {
    u8 m_0[0x5c];
    Unk_PaneRef *m_5c;
};
#endif
