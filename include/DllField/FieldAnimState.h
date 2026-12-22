#ifndef DLLFIELD_FIELDANIMSTATE_H
#define DLLFIELD_FIELDANIMSTATE_H

#include "types.h"
#include "MathTypes.h"

// Four floats whose first three are also read as a Vec3 (the game copies them twice).
struct FieldAnimRot : public Vec3 {
    f32 w;
};

// Source record of DllField:0x00086FA0 (kind, rotation, two vectors) and the object it initialises.
struct FieldAnimDesc {
    u16 m_kind;
    FieldAnimRot m_rot;  // +0x4
    Vec3 m_pos;  // +0x14
    Vec3 m_scale;  // +0x20
};

struct FieldAnimState {
    u32 m_0;
    u32 m_4;
    u16 m_kind;    // +0x8
    FieldAnimRot m_rot;  // +0xc
    Vec3 m_pos;  // +0x1c
    Vec3 m_scale;  // +0x28
    u8 m_34;
};

#endif
