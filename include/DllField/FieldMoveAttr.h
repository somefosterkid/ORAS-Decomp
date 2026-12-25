#ifndef INCLUDE_DLLFIELD_FIELDMOVEATTR_H
#define INCLUDE_DLLFIELD_FIELDMOVEATTR_H

#include "types.h"
#include "Vec3.h"

// the attribute block of the actor (sub_004DC8B8)
struct FieldMoveAttr {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u8 pad_8[0x18];
    Vec3 m_20;
};

#endif
