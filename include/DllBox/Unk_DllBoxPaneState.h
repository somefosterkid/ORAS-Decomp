#pragma once
#include "types.h"
struct Unk_DllBoxPaneTarget;
struct Unk_DllBoxPaneHost;
struct Unk_DllBoxPaneState {
    u8 pad_00[4];
    Unk_DllBoxPaneHost *m_04;
    u8 pad_08[0x14];
    Unk_DllBoxPaneTarget *m_1c;
    s16 m_20;
    u8 pad_22[0];
    u8 m_22;
    u8 m_23;
    u8 m_24;
    u8 m_25;
    u8 pad_26[2];
    u32 m_28;
};
