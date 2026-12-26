//@flags: fpreg
//! DllField:0x0002BCA8 sub_DllField_0002BCA8
#include "types.h"
#include "DllField/Unk_DllField_2B940.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" f32 sub_DllField_00001728(f32 idx);
extern "C" bool sub_DllField_00001810(s32 area, const Unk_DllField_2B940_Box *box);
extern "C" void sub_DllField_000888D0(Unk_DllField_2B940 *self, Unk_DllField_2B940_Obj *model, s32 opaque);
extern "C" f32 sub_DllField_000DA4E8(Unk_DllField_2B940 *self, const Vec3 *eye, const Vec3 *dir);
extern const f32 data_005A5730;

static __forceinline void SetShown(Unk_DllField_2B940 *self, Unk_DllField_2B940_Obj *model, s32 shown)
{
    if (shown) {
        if (!self->m_shown) {
            for (s32 i = 0; i < self->m_partCount; i++) {
                model->vf98(self->m_parts[i], shown);
            }
            self->m_shown = 1;
        }
    } else {
        if (self->m_shown) {
            for (s32 i = 0; i < self->m_partCount; i++) {
                model->vf98(self->m_parts[i], shown);
            }
            self->m_shown = 0;
        }
    }
}

static __forceinline f32 CosRad(f32 rad)
{
    return sub_DllField_00001728(rad * 40.7436638f);
}

static __forceinline f32 FadeAlpha(f32 rate)
{
    return 0.5f - CosRad(data_005A5730 * rate) * 0.5f;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    f32 vy;
f32 vx = a.x - b.x; vy = a.y - b.y; f32 vz = a.z - b.z; return MakeVec3(vx, vy, vz);
}

extern "C" void sub_DllField_0002BCA8(Unk_DllField_2B940 *self, Unk_DllField_2B940_Obj *model, const Vec3 *eye,
                                      const Vec3 *dir, s32 area, s32 reset)
{
    Unk_DllField_2B940_Obj *model_c = model;
    s32 active = self->m_active;
    s32 wasHit = self->m_hit;
    self->m_hit = sub_DllField_00001810(area, &self->m_box);
    if (!self->m_hit) {
        f32 limit = 10.0f;
        if (wasHit == 0 && self->m_far) {
            limit = 14.0f;
        }
        self->m_far = 1;
        f32 depth = Dot(Sub(self->m_center, *eye), *dir);
        if (depth - self->m_radius >= limit) {
            self->m_far = 0;
        } else if (depth - sub_DllField_000DA4E8(self, eye, dir) >= limit) {
            self->m_far = 0;
        }
    }
    if (active) {
        s32 shown = 0;
        if (!self->m_hit) {
            if (wasHit == 1 || reset) {
                self->m_level = self->m_far ? 0 : 8;
            } else if (self->m_far) {
                if (self->m_level > 0) {
                    self->m_level--;
                }
            } else {
                if (self->m_level < 8) {
                    self->m_level++;
                }
            }
            if (self->m_level != 0) {
                if (self->m_level == 8) {
                    sub_DllField_000888D0(self, model_c, 1);
                } else {
                    sub_DllField_000888D0(self, model_c, 0);
                    f32 alpha = FadeAlpha(self->m_level * 0.125f);
                    Vec4 color;
                    color.x = 0.0f;
                    color.y = 0.0f;
                    color.z = 0.0f;
                    color.w = 1.0f;
                    for (s32 i = 0; i < self->m_partCount; i++) {
                        s32 material = model_c->vf9C(self->m_parts[i]);
                        model_c->vf54(material, 5, &color);
                        color.w = alpha;
                        model_c->vf50(material, 5, &color);
                    }
                }
                shown = 1;
            }
        }
        SetShown(self, model_c, shown);
    } else {
        SetShown(self, model_c, !(self->m_hit || self->m_far));
    }
}
