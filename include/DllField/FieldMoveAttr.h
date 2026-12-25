#ifndef INCLUDE_DLLFIELD_FIELDMOVEATTR_H
#define INCLUDE_DLLFIELD_FIELDMOVEATTR_H

#include "types.h"
#include "Vec3.h"

// the attribute block of the actor (sub_004DC8B8), 0x2c bytes; DllField 0x0008EF9C copies or builds one
struct FieldMoveAttr {
    u16 m_0;
    u16 m_2;
    union {
        u32 m_4;        // as the movement controller reads it
        Vec3 m_pos;     // the position DllField 0008EF9C writes
    };
    u32 m_10;
    Vec3 m_14;
    Vec3 m_20;
};

#endif
