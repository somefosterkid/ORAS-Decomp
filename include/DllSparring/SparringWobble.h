#ifndef INCLUDE_DLLSPARRING_SPARRINGWOBBLE_H
#define INCLUDE_DLLSPARRING_SPARRINGWOBBLE_H

#include "types.h"

// two phase angles (degrees) advanced each tick, mapped through a sine to an x/y offset
class SparringWobble {
public:
    u8 unk_0[0x1c];
    f32 m_1C;  // +0x1C offset x
    f32 m_20;  // +0x20 offset y
    f32 m_24;  // +0x24 offset z (always 0)
    u8 unk_28[0x88];
    f32 m_B0;  // +0xB0 phase speed
    f32 m_B4;  // +0xB4 amplitude x
    f32 m_B8;  // +0xB8 amplitude y
    f32 m_BC;  // +0xBC phase x
    f32 m_C0;  // +0xC0 phase y
};

#endif
