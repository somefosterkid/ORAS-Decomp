#ifndef INCLUDE_DLLBATTLE_BTLTIMEDISPLAY_H
#define INCLUDE_DLLBATTLE_BTLTIMEDISPLAY_H

#include "types.h"
#include "main/Unk_main_flow_00111AFC_A0.h"

// A running countdown: the limit in seconds and the system tick it was started at.
struct BtlCountdown {
    s32 m_0;
    s64 m_8;
};

// a layout pane as handed out by sub_004C9138 (only the touched flag)
struct BtlTimePane {
    u8 m_unk0[0xb7];
    u8 m_b7_0 : 1;
    u8 m_b7_1 : 7;
};

// The object that shows the two battle countdowns (digit panes of one layout); only the touched fields.
struct BtlTimeDisplay {
    u8 m_unk0[0x14];
    Unk_main_flow_00111AFC_A0 *m_14;
    u8 m_unk18[0xc8 - 0x18];
    BtlCountdown m_c8;
    u8 m_unkd8[0xe0 - 0xd8];
    BtlCountdown m_e0;
    u8 m_unkf0[0xf8 - 0xf0];
    u8 m_f8;
    u8 m_f9;
    u8 m_unkfa[0x11f - 0xfa];
    bool m_11f;  // set: no countdown runs out (0x00078FBC)
};

#endif
