//@flags: fpreg
//! DllField:0x0004A814 sub_DllField_0004A814
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"

extern "C" void sub_DllField_000021D0(void *model, const Vec3 *dir, Vec3 *pos, Vec3 *a, Vec3 *b);

static __forceinline void VecAdd(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline void VecScale(Vec3 *out, const Vec3 &v, f32 s)
{
    f32 s_s = s;
    f32 x = v.x * s;
    f32 y = v.y * s_s;
    f32 z = v.z * s_s;
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline f32 VecLengthSq(Vec3 v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

extern "C" u32 sub_DllField_0004A814(FieldEventState *self)
{
    Vec3 d;
    Vec3 c;
    Vec3 e;
    Vec3 b;
    Vec3 a;
    sub_DllField_00001F78(self->m_0, &a);
    sub_DllField_000021D0(self->m_0, &a, &b, &c, &d);
    VecAdd(&e, c, d);
    if (0.0f < VecLengthSq(e)) {
        sub_DllField_000814B4(self->m_0, &e, &b, &b, &a, &a);
        sub_DllField_00081B60(self, &b, &b);
        sub_DllField_00001F88(self->m_0, &b);
    } else {
        sub_DllField_00000C68(self->m_0, &Vec3Init(0.0f, 0.0f, 0.0f));
        sub_DllField_00000C70(self->m_0, &Vec3Init(0.0f, 0.0f, 0.0f));
        sub_DllField_00001F00(self->m_0, 0x38);
        if (!(self->m_c + 2 >= 0)) {
            return 1;
        }
        self->m_c += 2;
        return 1;
    }
    Vec3 f;
    VecScale(&f, c, 0.2f);
    sub_DllField_00081718(self, 1, &f, &d, &c, 0);
    sub_DllField_00001F00(self->m_0, 0x39);
    return 1;
}
