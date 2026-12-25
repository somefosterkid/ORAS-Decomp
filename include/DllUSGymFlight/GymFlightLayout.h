#ifndef DLLUSGYMFLIGHT_GYMFLIGHTLAYOUT_H
#define DLLUSGYMFLIGHT_GYMFLIGHTLAYOUT_H

#include "types.h"

// The saved layout of the seven blocks, 14 bytes: byte i = block number, byte 7 + i = its facing (0-3). The game copies
// it as three words and a halfword (0xAA8, 0x5E8) and reads the copy byte by byte. Names are guesses.
struct GymFlightLayout {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u16 m_c;

    const u8 *Bytes() const { return reinterpret_cast<const u8 *>(this); }
    u8 *Bytes() { return reinterpret_cast<u8 *>(this); }
};

#endif
