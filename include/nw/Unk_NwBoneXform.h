#ifndef INCLUDE_NW_UNK_NWBONEXFORM_H
#define INCLUDE_NW_UNK_NWBONEXFORM_H
// g6t971: a 64-byte per-bone transform written by nw code 0x004BBA4C: flags, scale, rotation+translation matrix
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

struct Unk_NwBoneXform {
    u32 m_0;         // +0x00 flags (bit 1 set once computed)
    Vec3 m_4;        // +0x04 scale
    Mtx34 m_10;      // +0x10
};

#endif
