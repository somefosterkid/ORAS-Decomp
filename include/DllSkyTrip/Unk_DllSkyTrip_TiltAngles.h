#ifndef G6_UNK_DLLSKYTRIP_TILTANGLES_H
#define G6_UNK_DLLSKYTRIP_TILTANGLES_H
#include "types.h"
// g6t900: DllSkyTrip 0x0000704C turns the two radian angles at +0x24 / +0x28 into an X then a Y rotation
// (scaled by 256 / 2pi for the sin/cos import 0x298) and multiplies them into the caller's 3x3 matrix.
struct Unk_DllSkyTrip_TiltAngles {
    u8 m_pad0[0x24];
    f32 m_x;    // +0x24
    f32 m_y;    // +0x28
};
#endif
