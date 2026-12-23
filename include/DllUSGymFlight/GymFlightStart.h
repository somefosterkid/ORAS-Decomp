#ifndef DLLUSGYMFLIGHT_GYMFLIGHTSTART_H
#define DLLUSGYMFLIGHT_GYMFLIGHTSTART_H
#include "types.h"
// The start layout of the seven blocks: 14 bytes, the facing of block order i at byte 7 + i. Names are guesses.
struct GymFlightStart {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u16 m_c;
};
struct GymFlightStartWords {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u16 m_c;
    u16 m_e;
};
union GymFlightStartCopy {
    GymFlightStartWords words;
    u8 bytes[16];
};
union GymFlightBlockList {
    s32 words[2];
    u8 bytes[8];
};
#endif
