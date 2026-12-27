//@flags: fpregO2
//! DllField:0x000893AC sub_DllField_000893AC
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

extern "C" void sub_DllField_00000330(u32 a, s16 b, u32 c);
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
    f32 yaw;
    sub_DllField_00000BF0(self, &pos);
    sub_DllField_00001848(self, &target);
    f32 h1 = self->m_c8.y;
    Vec3 from;
    f32 h3 = self->m_c8.x;
    Vec3 to;
    s32 rhs = self->m_c8.x;
    from.x = pos.x - (h3);
    to.x = target.x - self->m_c8.x;
    f32 h2 = self->m_c8.z;
    to.y = target.y - h1;
    f32 h7 = self->m_c8.y;
    f32 h0 = pos.z;
    f32 h11 = h7;
    from.y = pos.y - h11;
    from.z = h0 - self->m_c8.z;
    to.z = target.z - h2;
    f32 length = Length(Sub(to, from));
    Unk_DllField_vtable_00107604 * self_in = self;
    if (length < 0.01f) {
        s32 h4 = 0;
        sub_DllField_00000330(0, h4, 0);
        length = 0.01f;
    }
    Vec3 dir = Sub(from, to);
    f32 h10 = 1.0f / length;
    dir.x *= h10;
    f32 h5 = h10;
    dir.y *= h5;
    dir.z *= h10;
    f32 h8 = length;
    Vec3 h9 = dir;
    f32 h6 = sub_DllField_000019B8(-h9.y) * 57.2957764f;
    f32 pitch_in = ((f32) (h6));
    yaw = Piece1(dir);
    static_cast<Vec3 &>(self_in->m_bc) = to;
    self_in->m_140 = 1;
    self_in->m_e0 = h8;
    self_in->m_d4.z = 0.0f;
    h0 = pitch_in;
    self_in->m_d4.x = h0;
    self_in->m_d4.y = yaw;
}
