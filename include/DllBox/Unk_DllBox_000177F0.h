#pragma once
#include "types.h"
// g6t1172: objects used by sub_DllBox_000177F0 (only the fields it touches are named).
class Unk_DllBoxNames;                 // passed to sub_DllBox_000001B0 / 00000210
class Unk_DllBoxView;                  // first argument of sub_DllBox_00017878
class Unk_DllBoxPanel;                 // built by sub_DllBox_000132B4
struct Unk_DllBoxNameHolder {
    u8 m_00[0xC];
    Unk_DllBoxNames *m_0C;
};
struct Unk_DllBoxPanelSlot {
    u32 m_00;
};
struct Unk_DllBoxViewState {
    Unk_DllBoxView *m_000;
    u8 m_004[0x500];
    Unk_DllBoxPanelSlot m_504;
    u8 m_508[0x18];
    s32 m_520;
};
struct Unk_DllBoxRect {
    u32 m_00;
};
struct Unk_DllBoxRefresh {
    u32 m_00;
    Unk_DllBoxNameHolder *m_04;
    u8 m_08[0x48];
    Unk_DllBoxViewState *m_50;
    Unk_DllBoxRect m_54;
};
