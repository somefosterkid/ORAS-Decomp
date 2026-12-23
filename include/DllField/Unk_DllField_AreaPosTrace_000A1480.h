#ifndef DLLFIELD_UNK_DLLFIELD_AREAPOSTRACE_000A1480_H
#define DLLFIELD_UNK_DLLFIELD_AREAPOSTRACE_000A1480_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_AreaPosSender.h"

// slot 2 traces from a position; the result and the hit and normal vectors come back through pointers
class Unk_DllField_AreaPosTracer_000A1480 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool Trace(Vec4 *from, Vec4 *to, Vec3 *target, f32 a, f32 b, Vec3 *hit, Vec3 *normal, s32 flags);
};

// the 0x38-byte stack object of the non-zero-key path (built by DllField 0x0008B278)
struct Unk_DllField_AreaPosTraceWork_000A1480 {
    u32 m_00;
    Unk_DllField_AreaPosTracer_000A1480 *m_04;
    u32 m_08[2];
    Vec4 m_10;
    Vec3 m_20;
    Vec3 m_2c;
};

// the stack job of the zero-key path (built by DllField 0x00086A0C); its position is at +0x10
struct Unk_DllField_AreaPosJobWork_000A1480 {
    u32 m_00[4];
    Vec3 m_10;
};

struct Unk_DllField_AreaPosRequest_000A1480 {
    u32 m_00;
    u32 m_04;
    Unk_DllField_AreaPosKey m_key;
    u8 unk_0a[0x2a];
    bool m_34;
};
#endif
