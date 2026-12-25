#ifndef INCLUDE_DLLBATTLE_BTLTIMEDISPLAY_H
#define INCLUDE_DLLBATTLE_BTLTIMEDISPLAY_H

#include "types.h"
#include "main/Unk_main_flow_00111AFC_A0.h"

// a time in ticks (0 unless given)
struct BtlTicks {
    BtlTicks(s64 ticks = 0) : m_0(ticks) {}
    s64 m_0;
};

// A running countdown: the limit in seconds and the system tick it was started at.
struct BtlCountdown {
    BtlCountdown() {}
    s32 m_0;
    s32 m_4;    // the seconds put back into m_0 when a countdown is started
    BtlTicks m_8;
    BtlTicks m_10;
};

// a layout pane as handed out by sub_004C9138 (only the touched flag)
struct BtlTimePane {
    u8 m_unk0[0xb7];
    void SetDirty(bool on) { m_b7 = (m_b7 & 0xFE) | on; }
    u8 m_b7;     // bit 0: touched
};

#endif
