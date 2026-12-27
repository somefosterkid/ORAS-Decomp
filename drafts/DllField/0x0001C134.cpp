//@flags: O2
//! DllField:0x0001C134 sub_DllField_0001C134
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Struct_0001C134.h"

static __forceinline Vec3 VMul(const Vec3 &a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static __forceinline Vec3 VAdd(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vec3 VSub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline f32 VDot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline f32 FMax(f32 a, f32 b) { return a > b ? a : b; }

extern "C" void sub_DllField_0001C134(Unk_DllField_Struct_0001C134 *self, const Vec3 *p)
{
    self->m_0 = *p;
    f32 one = 1.0f;
    const Vec3 * h0 = p;
    self->m_30 = VDot(VSub(self->m_c, *h0), self->m_18);
    self->m_30 = FMax(self->m_30, one);
    Vec3 t = VAdd(*p, VMul(self->m_18, self->m_30));
    self->m_c.x = t.x;
    self->m_c.y = t.y;
    self->m_c.z = t.z;
}
