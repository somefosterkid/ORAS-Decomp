#ifndef INCLUDE_SBGROUNDHIT_H
#define INCLUDE_SBGROUNDHIT_H

#include "types.h"
#include "Vec3.h"

// What a goods model answers for a point on it (SecretBaseGoodsModel slot 12, DllUSSecretBase:0000FC88): the slot 13
// call there gets &m_10 and &m_normal, slot 13 (0000F338, 0000FDE8) writes a unit normal and a height.
// The size 0x18 comes from the array constructor call of the ground query. Names are guesses.
struct SBGroundHit {
    Vec3 m_normal;  // +0x0
    u32 m_attr;     // +0xc: packed map attribute, changed through stubs 000008C8..000008F0
    f32 m_10;       // +0x10: height
    u32 m_14;
};

#endif
