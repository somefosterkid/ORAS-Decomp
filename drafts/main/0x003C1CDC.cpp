//! 0x003C1CDC sub_main_003C1CDC
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Mtx34Identity.h"
#include "proto/sub_001452B4.h"

extern "C" {
void sub_main_003A82EC(Vec4 *out, const Vec4 *a, const Vec4 *b, f32 t);
void sub_main_003A8544(Mtx34 *m, const Vec4 *q);
void sub_main_003A8CE4(Mtx34 *out, const Mtx34 *src);
void sub_main_003A8A64(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
void sub_main_003A8E1C(Mtx34 *m, Mtx34 *out);
void sub_main_004D0098(const Mtx34 *m, f32 *x, f32 *y, f32 *z);
}

static __forceinline void ScaleColumns(Mtx34 &m, const Vec3 &s)
{
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    f32 x_in = x;
f32 z_in = z;
    m.m[0][0] *= x_in;
    m.m[1][0] *= x_in;
    m.m[2][0] *= x_in;
    f32 y_in = y;
    m.m[0][1] *= y_in;
    m.m[1][1] *= y_in;
    m.m[2][1] *= y_in;
    m.m[0][2] *= z_in;
    m.m[1][2] *= z_in;
    m.m[2][2] *= z_in;
}

static __forceinline bool HasBlendMotion(const Unk_main_flow_003AD7E4_A0 *self)
{
    for (s32 i = 0; i < 8; i++) {
        const Unk_main_flow_Motion *motion = self->m_e4[i];
        if (motion && (motion->m_64 == 1 || motion->m_64 == 2))
            return true;
    }
    return false;
}

static __forceinline void UpdateLocal(f32 rate, const Unk_main_flow_003AD7E4_A0 *self, const Vec3 *scale, Unk_main_flow_003A84CC_A0 *joint)
{
    sub_main_003A82EC(&joint->m_60, &joint->m_f8, &joint->m_60, rate);
    sub_main_003A8544(&joint->m_30, &joint->m_60);
    if (joint->m_c7)
        ScaleColumns(joint->m_30, joint->m_a0);
    if (self->m_14d)
        ScaleColumns(joint->m_30, *scale);
}

static __forceinline void Transpose33(Mtx34 &dst, const Mtx34 &src)
{
    f32 m00 = src.m[0][0], m01 = src.m[0][1], m02 = src.m[0][2];
    f32 m10 = src.m[1][0], m11 = src.m[1][1], m12 = src.m[1][2];
    f32 m20 = src.m[2][0], m21 = src.m[2][1], m22 = src.m[2][2];
    dst.m[0][0] = m00; dst.m[0][1] = m10; dst.m[0][2] = m20;
    dst.m[1][0] = m01; dst.m[1][1] = m11; dst.m[1][2] = m21;
    dst.m[2][0] = m02; dst.m[2][1] = m12; dst.m[2][2] = m22;
}

static __forceinline Unk_main_flow_003A84CC_A0 * Value1(Unk_main_flow_003A84CC_A0 *val_1) { Unk_main_flow_003A84CC_A0 *r = val_1 + 1; return r; }
extern "C" void sub_main_003C1CDC(Unk_main_flow_003AD7E4_A0 *self, s32 arg0, s32 count, const Vec3 *scale)
{
    bool updated = false;
    Mtx34 local;
    Mtx34 inverse;
    Mtx34 angles;
    f32 length = self->m_128;
    {
        f32 rate;
        f32 frame = self->m_14 - self->m_124;
        const Vec3 * scale_in = scale;
        Unk_main_flow_003A84CC_A0 *first = Value1(self->m_40);
        Unk_main_flow_003A84CC_A0 * first_in = first;
        if (!HasBlendMotion(self)) {
            if (0.0f <= frame && frame < length) {
                rate = (frame + 1.0f) / (length + 1.0f);
                Unk_main_flow_003A84CC_A0 *joint = first_in;
                for (s32 i = 1; i < count; i++, joint++) {
                    UpdateLocal(rate, self, scale_in, joint);
                }
                updated = true;
            }
        } else {
            bool inRange;
            if (frame >= 0.0f && frame < length) {
                inRange = true;
            } else {
                inRange = false;
            }
            rate = (frame + 1.0f) / (length + 1.0f);
            Unk_main_flow_003A84CC_A0 *joint = first_in;
            for (s32 i = 1; i < count; i++, joint++) {
                const Unk_main_flow_Motion *motion = joint->m_114;
                if (!(motion)) {
                    if (inRange) {
                        updated = true;
                        UpdateLocal(rate, self, scale_in, joint);
                    }
                } else {
                    f32 end = motion->m_5c;
                    f32 current = motion->m_60;
                    if (0.0f <= current && current < end) {
                        updated = true;
                        UpdateLocal((current + 1.0f) / (end + 1.0f), self, scale_in, joint);
                    }
                }
            }
        }
    }
    if (updated && self->m_d8 && self->m_d8->IsActive()) {
        Mtx34 rotation;
        Mtx34 world;
        s32 count_in = count;
        for (s32 i = 1; i < count_in; i++) {
            Unk_main_flow_003A84CC_A0 *joint = &self->m_40[i];
            const Unk_main_flow_003A84CC_A0 *parent = joint->m_b4;
            if (parent) {
                world = parent->m_30;
                if (parent->m_c7) {
                    Vec3 inv;
                    inv.x = 1.0f / parent->m_a0.x;
                    inv.y = 1.0f / parent->m_a0.y;
                    inv.z = 1.0f / parent->m_a0.z;
                    {
                        f32 x = inv.x;
                        f32 y = inv.y;
                        f32 z = inv.z;
                        f32 z_in = z;
                        world.m[0][0] *= x;
                        world.m[1][0] *= x;
                        world.m[2][0] *= x;
                        f32 y_in = y;
                        world.m[0][1] *= y_in;
                        world.m[1][1] *= y_in;
                        world.m[2][1] *= y_in;
                        world.m[0][2] *= z_in;
                        world.m[1][2] *= z_in;
                        world.m[2][2] *= z_in;
                    }
                }
            } else {
                sub_001452B4(&world, &Mtx34Identity());
            }
            local = joint->m_30;
            if (joint->m_c7) {
                Vec3 inv;
                inv = Vec3Init(1.0f / joint->m_a0.x, 1.0f / joint->m_a0.y, 1.0f / joint->m_a0.z);
                ScaleColumns(local, inv);
                sub_main_003A8CE4(&inverse, &world);
                sub_main_003A8A64(&rotation, &inverse, &local);
                sub_001452B4(&angles, &rotation);
            } else {
                if (!(self->m_14d || self->m_14c)) {
                    Transpose33(inverse, world);
                    sub_main_003A8A64(&rotation, &inverse, &local);
                } else {
                    sub_main_003A8CE4(&inverse, &world);
                    sub_main_003A8A64(&rotation, &inverse, &local);
                }
                sub_001452B4(&angles, &rotation);
            }
            sub_main_003A8E1C(&angles, 0);
            sub_main_004D0098(&angles, &joint->m_94.x, &joint->m_94.y, &joint->m_94.z);
        }
    }
    self->m_148 = updated;
}
