// Records shared by the field movers (FieldSlide.h and DllField 0x000773B8). Names are by role.
#pragma once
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
    u8 m_1a[0x20 - 0x1A];
    s32 m_20;                // +0x20: written through by DllField 0x00064698 (DllField 0x000773B8)
    Vec3 m_24;               // +0x24
    u32 m_30;                // +0x30
    f32 m_34;                // +0x34: share of the step used
};

struct FieldSlideOwnerData {
    u8 m_0[0x7C];
    u32 m_7c;                // +0x7C
};
struct FieldSlideOwner {
    u8 m_0[0x100];
    FieldMgr100 *m_100;          // +0x100
    u8 m_104[0x10C - 0x104];
    FieldSlideOwnerData *m_10c;  // +0x10C
};

// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner.
struct Unk_DllField_vtable_00107254_34 : public FieldSlideOwner {};
