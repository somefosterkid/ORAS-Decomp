#pragma once
#include "types.h"

// Assist Power (PSS) menu state, only the members the matched functions touch.
// Offsets are the 32-bit ARM layout of the game.
struct AssistPowerMode {
    u8 m_00[4];
    u8 m_04;
};

struct AssistPowerPanel {
    u8 m_00[0x5c];
    void *m_5c;
    u8 m_60[0x8c - 0x60];
    AssistPowerMode *m_8c;
    void *m_90;
    u8 m_94[0x98 - 0x94];
    void *m_98;
    u8 m_9c[0xa5 - 0x9c];
    u8 m_a5;
    u8 m_a6[0xad - 0xa6];
    u8 m_ad;
    u8 m_ae[0xb8 - 0xae];
    u8 m_b8[8];
};

// 28-byte rows of the power table (data_DllPssAssistPower_00004008).
struct AssistPowerRow {
    int m_00;
    int m_04;
    int m_08;
    int m_0c[4];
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
