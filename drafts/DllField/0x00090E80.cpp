//@flags: fpreg
//! DllField:0x00090E80 sub_DllField_00090E80
#include "types.h"
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "NwRect.h"
#include "DllField/Unk_DllField_vtable_00107218.h"

extern "C" {
void sub_DllField_00000AE0(u32 *obj, nw::ut::Rect *out);
void sub_DllField_00004748(u32 *obj, Vec3 *out);
Vec3Ret sub_DllField_00004750(Unk_DllField_vtable_00107218 *self, const Vec3 *center, const Vec3 *pos, f32 w, f32 h);
void sub_DllField_00004720(u32 *obj, const Vec3 *pos);
void sub_DllField_00004730(u32 *obj, f32 angle);
void sub_DllField_000909A8(Unk_DllField_vtable_00107218 *self, const Vec3 *pos, s32 flag);
}

static __forceinline void RotZOffset(Vec3 *o, f32 fidx, const Vec3 &v)
{
    f32 ox;
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    nw::math::SinCos3FIdxPair(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, 0.0f, 0.0f, fidx);
    Mtx44 m;
    Mtx44 *pOut = &m;
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    memset(&pOut->m[0][3], 0, sizeof(f32));
    memset(&pOut->m[1][3], 0, sizeof(f32));
    memset(&pOut->m[2][3], 0, sizeof(f32));
    memset(&pOut->m[3][0], 0, 3 * sizeof(f32));
    pOut->m[3][3] = 1.0f;
    f32 z = v.z;
    f32 x = v.x;
    f32 y = v.y;
    f32 inv = 1.0f / (m.m[3][3] + m.m[3][0] * x + m.m[3][1] * y + m.m[3][2] * z);
    ox = (m.m[0][3] + m.m[0][0] * x + m.m[0][1] * y + m.m[0][2] * z) * inv;
    f32 x_in = x;
    f32 oy = (m.m[1][3] + m.m[1][0] * x_in + m.m[1][1] * y + m.m[1][2] * z) * inv;
    f32 oz = (m.m[2][2] * z + (m.m[2][3] + m.m[2][0] * x_in + m.m[2][1] * y)) * inv;
    o->x = ox;
    o->y = oy;
    o->z = oz;
}

extern "C" void sub_DllField_00090E80(Unk_DllField_vtable_00107218 *self, s32 param_2, s32 param_3) {
    Vec3 result;
    nw::ut::Rect rect;
    rect.left = 0.0f;
    rect.top = 0.0f;
    rect.right = 0.0f;
    rect.bottom = 0.0f;
    result.Set(0.0f, 0.0f, 0.0f);
    s32 angle = 360 - param_2;
    s32 angle2 = 360 - param_3;
    Vec3 offset;
    offset.Set(0.0f, 10.0f, 0.0f);
    Vec3 rot;
    RotZOffset(&rot, NW_MATH_DEG_TO_FIDX((f32)angle), offset);
    sub_DllField_00000AE0(self->m_20, &rect);
    f32 width = rect.right - rect.left;
    width = width >= 0.0f ? width : -width;
    f32 height = rect.bottom - rect.top;
    height = height >= 0.0f ? height : -height;
    Vec3 screen;
    sub_DllField_00004748(self->m_20, &screen);
    screen.z = 0.0f;
    Vec3 pos;
    nw::math::VEC3Add(&pos, &screen, &rot);
    Vec3 center = screen;
    result = sub_DllField_00004750(self, &center, &pos, width, height);
    pos = result;
    sub_DllField_00004720(self->m_20, &pos);
    sub_DllField_00004730(self->m_20, (f32)angle2);
    sub_DllField_000909A8(self, &result, 0);
}
