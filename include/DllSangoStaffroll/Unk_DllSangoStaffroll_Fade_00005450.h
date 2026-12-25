#ifndef INCLUDE_DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_FADE_00005450_H
#define INCLUDE_DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_FADE_00005450_H

#include "types.h"

// Guessed names: the blinking fade of the staff roll (0x00005450). Only offsets are the game's.

struct Unk_StaffrollFadePane {
    u8 unk_0[0xb4];
    u8 m_alpha;  // +0xb4
    u8 unk_b5[0x2];
    u8 m_flag;   // +0xb7, bit 0: visible

    void SetAlpha(u8 alpha) { m_alpha = alpha; }
    void SetVisible(bool on) { m_flag = (u8)((m_flag & 0xFE) | (on ? 1 : 0)); }
};

struct Unk_StaffrollFade {
    u8 unk_0[0x2c];
    Unk_StaffrollFadePane *m_2c;
    u8 unk_30[0x4];
    Unk_StaffrollFadePane *m_34;
    u8 unk_38[0x4];
    s32 m_state;  // +0x3c
    s32 m_count;  // +0x40
    u8 unk_44;
    u8 m_45;      // +0x45: skip to the fade out
};

#endif
