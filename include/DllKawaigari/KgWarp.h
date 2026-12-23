#ifndef DLLKAWAIGARI_KGWARP_H
#define DLLKAWAIGARI_KGWARP_H

#include "types.h"
#include "DllKawaigari/KgPair.h"

// Work buffer of the point warp at DllKawaigari:0x00021994.
struct KgWarpWork {
    u16 m_values[0x190];  // one value per grid cell
    u16 m_points[0x10];   // signed x, y pairs
    KgPair m_rotation;    // 14.18 cosine and sine
};

struct KgScreenPos {
    s16 m_x;
    s16 m_y;
};

#endif
