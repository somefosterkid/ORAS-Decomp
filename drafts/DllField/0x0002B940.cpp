//@flags: fpreg
//! DllField:0x0002B940 sub_DllField_0002B940
#include "types.h"
#include <math.h>
#include "Unk_Rec8_00374F48.h"
#include "DllField/Unk_DllField_2B940.h"

extern "C" u8 data_DllField_000F3930[];
extern "C" s32 sub_DllField_00001A48(Unk_DllField_2B940_Obj *obj, s32 id, u8 *name);
extern "C" Unk_Rec8_00374F48 * sub_DllField_00001A50(Unk_Rec8_00374F48 *rec);
extern "C" void sub_DllField_00001A58(Unk_DllField_2B940_Obj *obj, s32 id, s32 index, Unk_Rec8_00374F48 *rec);
extern "C" f32 sub_DllField_00001A60(Unk_Rec8_00374F48 *rec, s32 which);
extern "C" void sub_DllField_00001A68(Unk_Rec8_00374F48 *rec);
extern "C" s32 sub_DllField_00001A70(Unk_DllField_2B940_Obj *obj, s32 value);

static __forceinline f32 MaxF(f32 a, f32 b)
{
    if (a > b) {
        return a;
    }
    return b;
}

static __forceinline f32 MinF(f32 a, f32 b)
{
    f32 r = b;
    if (a < b) {
        r = a;
    }
    return r;
}

static __forceinline Vec3 *Maximize(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = MaxF(a->x, b->x);
    out->y = MaxF(a->y, b->y);
    out->z = MaxF(a->z, b->z);
    return out;
}

static __forceinline Vec3 *Minimize(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = MinF(a->x, b->x);
    out->y = MinF(a->y, b->y);
    out->z = MinF(a->z, b->z);
    return out;
}

static __forceinline Vec3 *Add(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
    return out;
}

static __forceinline Vec3 *Sub(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
    return out;
}

static __forceinline Vec3 *Scale(Vec3 *out, const Vec3 *a, f32 s)
{
    out->x = a->x * s;
    out->y = a->y * s;
    out->z = a->z * s;
    return out;
}

static __forceinline f32 Distance(const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    f32 sum = x * x;
    sum += y * y;
    sum += z * z;
    return sqrtf(sum);
}

extern "C" void sub_DllField_0002B940(Unk_DllField_2B940 *self, const Unk_DllField_2B940_Src *src,
                                      Unk_DllField_2B940_Obj *obj, const Vec3 *offset)
{
    {
        bool found = false;
        s32 i = 0;
        self->m_active = src->m_2 == 1;
        self->m_bit1 = src->m_3;
        self->m_bit3 = 1;
        self->m_shown = self->m_bit3;
        self->m_far = 0;
        self->m_hit = self->m_far;
        self->m_level = 8;
        self->m_partCount = src->m_4;
        for (; i < self->m_partCount; i++) {
            s16 id = src->m_6[i];
            self->m_parts[i] = id;
            s32 index = sub_DllField_00001A48(obj, id, data_DllField_000F3930);
            if (index >= 0) {
                Unk_Rec8_00374F48 rec;
                Unk_Rec8_00374F48 * r_ = sub_DllField_00001A50(&rec);
                sub_DllField_00001A58(obj, id, index, r_);
                Unk_DllField_2B940_Box box(Vec3Init(sub_DllField_00001A60(&rec, 0), sub_DllField_00001A60(&rec, 1), sub_DllField_00001A60(&rec, 2)), Vec3Init(sub_DllField_00001A60(&rec, 3), sub_DllField_00001A60(&rec, 4), sub_DllField_00001A60(&rec, 5)));
                sub_DllField_00001A68(&rec);
                if (!found) {
                    found = true;
                    self->m_box = box;
                } else {
                    Maximize(&self->m_box.max, &self->m_box.max, &box.max);
                    Minimize(&self->m_box.min, &self->m_box.min, &box.min);
                }
            }
            self->m_found[i] = sub_DllField_00001A70(obj, obj->vf9C(self->m_parts[i])) != 0;
        }
    }
    Add(&self->m_box.min, &self->m_box.min, offset);
    Add(&self->m_box.max, &self->m_box.max, offset);
    Add(&self->m_center, &self->m_box.min, &self->m_box.max);
    Scale(&self->m_center, &self->m_center, 0.5f);
    self->m_radius = Distance(&self->m_box.max, &self->m_center);
}
