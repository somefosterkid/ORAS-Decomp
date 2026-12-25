//@flags: fpregO2
//! DllField:0x00037984 sub_DllField_00037984
#include "types.h"
#include "Vec3Val.h"
#include "main/Vec2.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
extern "C" void sub_DllField_00001DE8(Unk_DllField_vtable_00107604 *, Vec3 *);
extern "C" f32 sub_DllField_00001728(f32);
extern "C" f32 sub_DllField_00001DF0(f32);

static __forceinline f32 Clamp(const f32 &v, f32 min, f32 max)
{
    return v >= max ? max : (v <= min ? min : v);
}

static __forceinline f32 Abs(f32 v)
{
    return !(v < 0.0f) ? v : -v;
}

extern "C" void sub_DllField_00037984(Unk_DllField_vtable_00107604 *self, const Vec3 *in, Vec3 *out, nw::lyt::Vec2 scale)
{
  Unk_DllField_vtable_00107604 * self_l = self;
  Vec3 * out_l = out;
    Vec3 start = *in;
    Vec3 angle;
    sub_DllField_00001DE8(self_l, &angle);
    f32 k_2 = 6.2831855f;
    f32 arg1_1 = ((f32) (-6.2831855f));
    angle.x = Clamp(angle.x, arg1_1, k_2);
    angle.y = Clamp(angle.y, -6.2831855f, 6.2831855f);
    f32 length = Abs(sub_DllField_00001728(angle.x * 40.743664f));
    if (out_l != 0) {
        *out_l = start;
        out_l->x += sub_DllField_00001DF0(angle.y * 40.743664f) * (scale.x * length);
        out_l->z -= sub_DllField_00001728(angle.y * 40.743664f) * (scale.y * length);
    }
}
