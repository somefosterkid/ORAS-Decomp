//! DllField:0x0002A328 sub_DllField_0002A328
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Heading.h"

extern "C" void sub_DllField_00000F00(Unk_DllField_AngleSpring *self, f32 a);
extern "C" void sub_DllField_00001818(Unk_DllField_AngleSpring *self, f32 a);
extern "C" void sub_DllField_00001840(Unk_DllField_AngleSpring *self, f32 a, f32 b);

static __forceinline Vec3 Difference(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline f32 DotProduct(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline Vec3 Scaled(const Vec3 &v, f32 s) {
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
extern "C" void sub_DllField_0002A328(Unk_DllField_Heading *heading, Unk_DllField_HeadingPose *pose, const Vec3 *a, const Vec3 *b, f32 dt, s32 follow) {
    f32 dot;
    f32 room;
    f32 distance;
    if (!(follow)) {
        sub_DllField_00000F00(&heading->m_00, heading->m_28.m_00);
    } else {
        dot = DotProduct(Difference(*a, *b), pose->m_18);
        if (dot > 0.2f * 0.1f) {
            room = heading->m_28.m_00 - heading->m_00.m_10;
            if (room > 0.0f) {
                if (dot > room) {
                    dot = room;
                }
                sub_DllField_00001818(&heading->m_00, heading->m_00.m_24 + dot);
            }
        }
        sub_DllField_00001840(&heading->m_00, heading->m_28.m_00, dt);
    }
    distance = heading->m_00.m_24;
    pose->m_30 = distance;
    Vec3 position = Difference(pose->m_0C, Scaled(pose->m_18, distance));
    pose->m_00.x = position.x;
    pose->m_00.y = position.y;
    pose->m_00.z = position.z;
}
