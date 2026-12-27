//@flags: fpreg
//! DllField:0x000DA154 sub_DllField_000DA154
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_OrbitCamera.h"
extern "C" f32 sub_DllField_00001728(f32 index);
extern "C" f32 sub_DllField_00001DF0(f32 index);
static __forceinline f32 CosDeg(f32 deg) { return sub_DllField_00001728(deg * 0.7111111f); }
static __forceinline f32 SinDeg(f32 deg) { return sub_DllField_00001DF0(deg * 0.7111111f); }
static __forceinline void Calc(const Unk_DllField_OrbitState &s, const Vec3 &target, Vec3 *out) {
    f32 sinP = SinDeg(s.m_pitch);
    f32 cosP = CosDeg(s.m_pitch);
    f32 sinY = SinDeg(s.m_yaw);
    f32 cosY = CosDeg(s.m_yaw);
    Vec3Init pos(target.x - s.m_distance * (cosP * sinY), target.y - s.m_distance * sinP, target.z + s.m_distance * (cosY * cosP));
    f32 x = pos.x + s.m_offset.x;
    f32 y = pos.y + s.m_offset.y;
    f32 z = pos.z + s.m_offset.z;
    out->x = x;
    out->y = y;
    out->z = z;
}
extern "C" void sub_DllField_000DA154(const Unk_DllField_OrbitCamera *self, const Vec3 *target, Vec3 *out) {
    Calc(self->m_bc, *target, out);
}
