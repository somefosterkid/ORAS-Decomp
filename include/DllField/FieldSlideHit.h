// Records shared by the field movers (FieldSlide.h and DllField 0x000773B8). Names are by role.
#pragma once
#include "DllField/FieldUnitOwner.h"
#include "types.h"
#include "Vec3.h"

class FieldMgr100;

// what a move ended on; copied whole (0x38 bytes)
struct FieldSlideHit {
    u8 m_0;                  // +0x00: direction code of the way taken
    u8 m_1;
    u8 m_2;
    u8 m_3;                  // +0x03
    u8 m_4;                  // +0x04: nonzero = m_8 is to be applied
    u8 m_5[3];
    Vec3 m_8;                // +0x08: way taken (unit vector)
    f32 m_14;                // +0x14
    u8 m_18;
    u8 m_19;                 // +0x19: nonzero = an other model type may be passed
    u8 m_1A;                 // +0x1a (DllField:0x000E6CF4)
    u8 m_1B;
    u8 m_1C;                 // +0x1c (DllField:0x000E6CF4)
    u8 m_1D[3];
    s32 m_20;                // +0x20: written through by DllField 0x00064698 (DllField 0x000773B8)
    Vec3 m_24;               // +0x24
    u32 m_30;                // +0x30
    f32 m_34;                // +0x34: share of the step used
};

