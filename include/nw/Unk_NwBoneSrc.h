#ifndef INCLUDE_NW_UNK_NWBONESRC_H
#define INCLUDE_NW_UNK_NWBONESRC_H
// g6t971: a 100-byte per-bone record read by nw code 0x004BBA4C: flags, scale, rotation (radians), translation
#include "types.h"
#include "Vec3.h"

struct Unk_NwBoneSrc {
    u32 m_0;         // +0x00 flags, copied to the transform
    u8 unk_4[0x4];
    Vec3 m_8;        // +0x08 scale
    Vec3 m_14;       // +0x14 rotation, radians
    Vec3 m_20;       // +0x20 translation
    u8 unk_2C[0x38];
};

#endif
