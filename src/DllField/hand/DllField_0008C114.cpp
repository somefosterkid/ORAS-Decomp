//! DllField:0x0008C114 sub_DllField_0008C114
#include "DllField/Unk_DllField_0008C114.h"
#include "NwMath.h"
static __forceinline Vec3 Scale(const Vec3 &v, f32 s) {
    Vec3 r;
    r.x = v.x * s; r.y = v.y * s; r.z = v.z * s;
    return r;
}
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    f32 x = a.x - b.x, y = a.y - b.y, z = a.z - b.z; r.x = x; r.y = y; r.z = z;
    return r;
}
extern "C" void sub_DllField_0008C114(Unk_DllField_0008C114 *self, const Vec3 *target) {
    self->m_target = *target;
    self->m_pos = Sub(*target, Scale(self->m_dir, self->m_distance));
}
