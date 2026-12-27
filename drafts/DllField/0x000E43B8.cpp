//! DllField:0x000E43B8 sub_DllField_000E43B8
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/Unk_DllField_000E43B8.h"

extern "C" void sub_DllField_00000D10(void *obj, Vec3 *out);
extern "C" void sub_DllField_00000D98(void *obj, f32 *out);
extern "C" f32 sub_DllField_00001710(f32 x);
extern "C" void sub_DllField_000017A0(Unk_DllField_000E43B8_Model *model, const Vec3 *pos);
extern "C" void sub_DllField_000017B0(Unk_DllField_000E43B8_Model *model, const Vec3 *rot);
extern "C" s32 sub_DllField_000018E8(Unk_DllField_000E43B8_Model *model);
extern "C" s32 sub_DllField_00001B70(void *obj);
extern "C" void sub_DllField_00083DC8(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_DllField_0009224C(Vec3 *out, const Vec3 *in);

extern f32 data_005A5730;

static __forceinline f32 Length(const Vec3 &v) {
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 ArcCos(f32 d) {
    if (d >= 1.0f) {
        return 0.0f;
    }
    if (d <= -1.0f) {
        return data_005A5730;
    }
    return sub_DllField_00001710(d);
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline void Part1(Vec3 &dir_1, Unk_DllField_000E43B8_Entry *obj1, Vec3 *obj2, f32 angle_1) { dir_1 . Set ( 0.0f , angle_1 , 0.0f ) ; sub_DllField_00000D98 ( obj1 -> m_0 , & obj2-> x ) ; }
extern "C" void sub_DllField_000E43B8(Unk_DllField_000E43B8_Owner *self, Unk_DllField_000E43B8_Entry *entry) {
    u8 *entry_t = (u8 *)entry;
    s32 i;
    f32 y;
    Vec3 diff;
    sub_DllField_00000D98(entry->m_0, &diff.x);
    diff.x -= entry->m_10.x;
    diff.y -= entry->m_10.y;
    diff.z -= entry->m_10.z;
    diff.y = 0.0f;
    s32 count = sub_DllField_000018E8(entry->m_8);
    if (Length(diff) < 1.0f) {
        for (i = 0; i < count; i++) {
            Unk_DllField_000E43B8_Color color(0.0f, 0.0f, 0.0f, 1.0f);
            entry->m_8->vf21(i, 0, &color);
            color.a -= self->vf17();
            color.a = color.a > 0.0f ? color.a : 0.0f;
            entry->m_8->vf20(i, 0, &color);
        }
    } else {
        s32 h4 = 0;
        for (i = h4; i < count; i++) {
            Unk_DllField_000E43B8_Color color(0.0f, 0.0f, 0.0f, 1.0f);
            f32 h0 = 1.0f;
            entry->m_8->vf21(i, 0, &color);
            color.a += self->vf17();
            s32 h3 = color.a > 1.0f;
            color.a = h3 ? h0 : color.a;
            entry->m_8->vf20(i, 0, &color);
        }
    }
    Vec3 dir;
    sub_DllField_00000D10(entry->m_0, &dir);
    dir.y = 0.0f;
    sub_DllField_0009224C(&dir, &dir);
    Vec3 axis;
    axis.Set(0.0f, 0.0f, 1.0f);
    f32 angle = ArcCos(Dot(dir, axis));
    Vec3 cross;
    sub_DllField_00083DC8(&cross, &dir, &axis);
    f32 h1 = 0.0f;
    Unk_DllField_000E43B8_Owner *self_in = self;
    f32 h2 = cross.y;
    if (h2 > h1) {
        angle = -angle;
    }
    Part1(dir, entry, &entry->m_10, angle);
    if (sub_DllField_00001B70(M2C_FIELD(entry_t, void **, 0)) == 9) {
        y = 91.0f;
    } else {
        y = self_in->vf18() + entry->m_10.y;
    }
    entry->m_10.y = y;
    sub_DllField_000017A0(entry->m_8, &entry->m_10);
    sub_DllField_000017B0(entry->m_8, &dir);
}
