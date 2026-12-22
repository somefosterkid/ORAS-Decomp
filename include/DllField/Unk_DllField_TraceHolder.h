#pragma once
#include "types.h"
#include "MathTypes.h"

// DllField 0x0001CD28 / 0x0001CDA8: a holder that asks its tracer for a new position and two vectors
// and keeps them on success. Names are guesses; the tracer's third virtual (vtable + 8) is the query.
class Unk_DllField_Tracer {
public:
    virtual void v00();
    virtual void v04();
    virtual s32 Trace(const Vec4 *from, Vec4 *to, s32 kind, f32 a, f32 b, Vec3 *hit, Vec3 *normal, s32 flag);
};

class Unk_DllField_TraceHolder {
public:
    void *m_00;
    Unk_DllField_Tracer *m_tracer;
    u8 pad_08[8];
    Vec4 m_pos;    // 0x10
    Vec3 m_hit;    // 0x20
    Vec3 m_normal; // 0x2C
};
