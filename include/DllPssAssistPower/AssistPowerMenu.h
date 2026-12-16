#pragma once
#include "types.h"

// Assist Power (PSS) menu state, only the members the matched functions touch.
// Offsets are the 32-bit ARM layout of the game.
struct AssistPowerPanel {
    u8 m_00[0x5c];
    void *m_5c;
    u8 m_60[0x90 - 0x60];
    void *m_90;
    u8 m_94[0xad - 0x94];
    u8 m_ad;
};

struct AssistPowerInfo {
    u8 m_00;
    u8 m_01[3];
    void *m_04;
};

struct AssistPowerMenu {
    u8 m_00[0x0c];
    AssistPowerPanel *m_0c;
    u8 m_10[0x28 - 0x10];
    AssistPowerInfo *m_28;
    u8 m_2c;
    u8 m_2d;
};
