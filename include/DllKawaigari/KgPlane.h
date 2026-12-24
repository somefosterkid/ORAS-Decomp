#ifndef DLLKAWAIGARI_KGPLANE_H
#define DLLKAWAIGARI_KGPLANE_H
#include "types.h"
// An 8-bit image with its size and the size of the next halving. Names are guesses.
struct KgPlane {
    u8 *m_data;           // 0x0
    u8 m_unk04[0x14 - 0x4];
    s32 m_width;          // 0x14
    s32 m_height;         // 0x18
    s32 m_stride;         // 0x1c
    s32 m_halfWidth;      // 0x20
    s32 m_halfHeight;     // 0x24
};
#endif
