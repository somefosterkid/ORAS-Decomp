// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_DLLUSGYMFLIGHT_00001FC8_TEMP_R4_0_H
#define INCLUDE_UNK_SUB_DLLUSGYMFLIGHT_00001FC8_TEMP_R4_0_H

#include "types.h"

struct Unk_sub_DllUSGymFlight_00001FC8_temp_r4_0 {
    u8 pad_0[204];
    s32 (*m_cc)(u8 **, f32, s32);
    u8 pad_D0[4];
    s32 (*m_d4)(u8 **, f32, s32);
};

#endif
