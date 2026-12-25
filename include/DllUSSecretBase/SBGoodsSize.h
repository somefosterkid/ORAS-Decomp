#ifndef INCLUDE_SBGOODSSIZE_H
#define INCLUDE_SBGOODSSIZE_H

#include "types.h"

// Size of a secret base goods item in grid cells: the first 12 bytes of its table entry (0x28 bytes each), copied
// out by code.bin 0x003CCBEC (stub DllUSSecretBase:00000188). The callers read +0 and +8 as u16 and take half of
// (size - 1) * 18 off the position; the table holds a float at +4 (20.0 in the first entries). Name is a guess.
struct SBGoodsSize {
    u16 m_0;  // +0x0: cells along x
    f32 m_4;  // +0x4: height
    u16 m_8;  // +0x8: cells along z
};

#endif
