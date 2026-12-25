//@flags: fpregO2
//! DllField:0x000893AC sub_DllField_000893AC
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000BF0(Unk_DllField_vtable_00107604 *self, Vec3 *out);
extern "C" void sub_DllField_00001848(Unk_DllField_vtable_00107604 *self, Vec3 *out);
extern "C" f32 sub_DllField_000019B8(f32 x);
extern "C" f32 sub_DllField_00001F58(f32 y, f32 x);

static __forceinline Vec3 Sub(Vec3 a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline f32 Length(const Vec3 &v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline f32 Piece1(Vec3 dir) { return sub_DllField_00001F58(-dir.x, dir.z) * 1.40625f; }
extern "C" void sub_DllField_000893AC(Unk_DllField_vtable_00107604 *self)
{
    Vec3 pos;
    Vec3 target;
    sub_DllField_00000BF0(self, &pos);
    sub_DllField_00001848(self, &target);
    Vec3 from;
    Vec3 to;
    s32 rhs = self->m_c8.x;
    from.x = pos.x - (self->m_c8.x);
    to.x = target.x - self->m_c8.x;
    to.y = target.y - self->m_c8.y;
    from.y = pos.y - self->m_c8.y;
    from.z = pos.z - self->m_c8.z;
    to.z = target.z - self->m_c8.z;
    f32 length = Length(Sub(to, from));
    Unk_DllField_vtable_00107604 * self_in = self;
    if (length < 0.01f) {
        sub_DllField_00000330(0, 0, 0);
        length = 0.01f;
    }
    Vec3 dir = Sub(from, to);
    f32 inv = 1.0f / length;
    dir.x *= inv;
    dir.y *= inv;
    dir.z *= inv;
    f32 length_in = length;
    f32 pitch_in = ((f32) (sub_DllField_000019B8(-dir.y) * 57.2957764f));
    f32 yaw = Piece1(dir);
    static_cast<Vec3 &>(self_in->m_bc) = to;
    self_in->m_140 = 1;
    self_in->m_e0 = length_in;
    self_in->m_d4.z = 0.0f;
    self_in->m_d4.x = pitch_in;
    self_in->m_d4.y = yaw;
}
