//! DllField:0x0008EA0C sub_DllField_0008EA0C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldSlide.h"
#include "DllField/Unk_DllField_Heading_0008EA0C.h"
#include "Unk_Rec36_DllField_0008F998.h"
#include "Unk_Rec12_DllField_00001918.h"

extern "C" void sub_DllField_00001918(Unk_DllField_Model_0008EA0C *model, Vec3 *from, Vec3 *to);
extern "C" s32 sub_DllField_00000E90(Vec3 *out, s32 a, const Vec3 *v);
extern "C" f32 sub_DllField_00001710(f32 x);
extern "C" u8 sub_DllField_000046B8(const Vec3 *v);
extern "C" const s32 data_DllField_000F3020[];
extern "C" f32 data_005A5730;

static __forceinline u32 FloatBits(f32 f) {
    f32 f_s = f;
    union { f32 f; u32 u; } v;
    v.f = f_s;
    return v.u;
}
static __forceinline f32 Value1(f32 y_1, f32 y_2) { f32 r = y_1 - y_2; return r; }
static __forceinline void Sub(Vec3 &a, const Vec3 &b) {
    f32 x = a.x - b.x;
    f32 y = Value1(a.y, b.y);
    f32 z = a.z - b.z;
    a.x = x;
    a.y = y;
    a.z = z;
}
extern "C" void sub_DllField_0008EA0C(f32 a, f32 b, Unk_DllField_Heading_0008EA0C *self,                                       Unk_DllField_Model_0008EA0C *model, const Mtx33f *mtx, s32 fromTable) {
    f32 angle;
    const Vec3 *n;
    f32 dot;
    f32 side;
    u8 dir;
    Vec3 way;
    Vec3 from;
    Mtx33f inv;
    sub_DllField_00001918(model->m_94 ? model->m_94 : model, &from, &way);
    Sub(way, from);
    sub_DllField_0008FA40(&inv, mtx);
    sub_DllField_00000B80(&way, &inv, &way);
    way.y = 0.0f;
    if (!sub_DllField_00000E90(&way, 0, &way)) {
        way = *sub_DllField_00000B78(0);
    }
    self->m_8.Set(a, b);
    if (fromTable) {
        self->m_0 = sub_DllField_00000B88(&way);
        n = sub_DllField_00000B78(0);
        dot = n->x * way.x + n->y * way.y + n->z * way.z;
        s32 h0 = (s32)FloatBits(dot);
        side = n->z * way.x - n->x * way.z;
        self->m_4 = dot;
        if (h0 >= 0x3F800000) {
            angle = 0.0f;
        } else if (FloatBits(dot) >= 0xBF800000U) {
            angle = data_005A5730;
        } else {
            angle = sub_DllField_00001710(dot);
        }
        self->m_4 = angle;
        if (side > 0.0f) {
            self->m_4 = -angle;
        }
    } else {
        dir = sub_DllField_000046B8(&way);
        self->m_0 = dir;
        self->m_4 = (f32)data_DllField_000F3020[dir] * 45.0f * 0.017453292f;
    }
}
