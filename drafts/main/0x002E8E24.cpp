//@flags: fpreg
//! 0x002E8E24 sub_main_002E8E24
#include "types.h"
#include <math.h>
#include "Unk_002E8E24.h"
#include "main/SceneShaderParams.h"
#include "proto/sub_00164584.h"

extern "C" {
f32 sub_main_0019BD60(u32 *seed);
f32 sub_main_0019BDA8(u32 *seed);
}

#define UNK_PI 3.1415927f
#define UNK_RAD_TO_FIDX (128.0f / UNK_PI)

static inline u32 Unk_Next(u32 *seed)
{
    *seed = *seed * 0x343FD + 0x269EC3;
    return *seed;
}

static inline u32 Unk_NextInt(u32 *seed, u16 max)
{
    return ((Unk_Next(seed) << 8) >> 16) % max;
}

static inline f32 Unk_NextFloat(u32 *seed, f32 max)
{
    return (f32)(Unk_Next(seed) >> 16) * (1.0f / 65536.0f) * max;
}

template <class T>
__forceinline void Unk_Fill(T *dst, T value, const u16 *indices, s32 stride, s32 count)
{
    const u16 *p = indices;
    for (s32 i = 0; i < count; ++i) {
        dst[*p] = value;
        p += stride;
    }
}

static __forceinline Vec3 *Unk_Vec3Add(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
    return out;
}

static __forceinline Vec3 *Unk_Vec3Scale(Vec3 *out, const Vec3 *v, f32 s)
{
    out->x = v->x * s;
    out->y = v->y * s;
    out->z = v->z * s;
    return out;
}

static __forceinline void Unk_Add(Vec3 *p, const Vec3 &v)
{
    Unk_Vec3Add(p, p, &v);
}

static __forceinline Vec3 Unk_Scale(const Vec3 &v, f32 s)
{
    Vec3 r;
    Unk_Vec3Scale(&r, &v, s);
    return r;
}

static __forceinline Vec3 Unk_Normalize(const Vec3 &v)
{
    Vec3 r;
    f32 sq = v.x * v.x + v.y * v.y + v.z * v.z;
    if (sq == 0.0f) {
        r.x = 0.0f;
        r.y = 0.0f;
        r.z = 0.0f;
    } else {
        f32 inv = 1.0f / sqrtf(sq);
        r.x = v.x * inv;
        r.y = v.y * inv;
        r.z = v.z * inv;
    }
    return r;
}

static __forceinline bool Ask1(f32 len) {
    if (len == 0.0f) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(f32 x) {
    if (x == 0.0f) {
        return true;
    }
    return false;
}

extern "C" void sub_main_002E8E24(Unk_002E8E24_Object *self, s32 offset, s32 count, s32 stride, f32 time)
{
    Unk_002E8E24_Streams *streams = self->m_4C;
    const u16 *indices = static_cast<const u16 *>(streams->GetSide(13)) + offset;
    Unk_002E8E24_Entry *end = self->m_5C;
    for (Unk_002E8E24_Entry *it = self->m_58; it != end;) {
        Unk_002E8E24_Entry *entry = it++;
        Unk_002E8E24_Param *param = entry->m_4;
        if ( param != 0 ) {
            continue;
        }
        if (!param->IsValid()) {
            continue;
        }
        void *dst = streams->m_D0 == 0 ? entry->m_10 : entry->m_14;
        switch (entry->m_C) {
        case 0x800000:
            {
                f32 v = param->m_C;
                Unk_Fill(static_cast<f32 *>(dst), v, indices, stride, count);
            }
            break;
        case 0x400000:
            {
                nw::lyt::Vec2 v = *reinterpret_cast<const nw::lyt::Vec2 *>(&param->m_C);
                Unk_Fill(static_cast<nw::lyt::Vec2 *>(dst), v, indices, stride, count);
                break;
            }
        case 0x4000000:
            {
                Vec3 v = *reinterpret_cast<const Vec3 *>(&param->m_C);
                Unk_Fill(static_cast<Vec3 *>(dst), v, indices, stride, count);
                break;
            }
        case 0x2000000:
            {
                f32 base = param->m_C;
                f32 rnd = param->m_10;
                const u16 *idx = indices;
                for (s32 n = count; n != 0; --n) {
                    f32 value = base;
                    u16 i = *idx;
                    idx += stride;
                    if (rnd != 0.0f) {
                        value += sub_main_0019BD60(&self->m_50) * value * rnd;
                    }
                    static_cast<f32 *>(dst)[i] = value;
                }
                break;
            }
        case 0x80000000:
            {
                Vec3 v = Unk_Scale(*reinterpret_cast<const Vec3 *>(&param->m_10), param->m_C);
                const u16 *idx = indices;
                for (s32 n = count; n > 0; --n) {
                    Unk_Add(&static_cast<Vec3 *>(dst)[*idx], v);
                    idx += stride;
                }
                break;
            }
        case 0x40000000:
            {
                {
                    f32 x = param->m_10;
                    f32 z = param->m_18;
                    f32 y = param->m_14;
                    if (!Ask2(x) || y != 0.0f || z != 0.0f) {
                        f32 spread = param->m_1C;
                        f32 speed = param->m_C;
                        f32 e1y = 0.0f;
                        f32 e1x = 1.0f;
                        f32 sq = 1.0f - z * z;
                        f32 inv = static_cast<s32>(SceneParam::FloatBits(sq)) < 0x38D1B717 ? 0.0f : 1.0f / sqrtf(sq);
                        f32 len = sq * inv;
                        if (!Ask1(len)) {
                            e1y = -(x * inv);
                            e1x = y * inv;
                        }
                        f32 e2x = z * e1y;
                        f32 e2y = -(z * e1x);
                        Vec3 *out = static_cast<Vec3 *>(dst);
                        const u16 *idx = indices;
                        for (s32 n = count; n != 0; --n) {
                            f32 sinA, cosA;
                            f32 sinT, cosT;
                            f32 r = sub_main_0019BD60(&self->m_50);
                            f32 angle = UNK_PI * 0.5f - spread * r;
                            sub_00164584(&sinT, &cosT, angle * UNK_RAD_TO_FIDX);
                            cosA = cosT;
                            sinA = sinT;
                            sub_00164584(&sinT, &cosT, sub_main_0019BD60(&self->m_50) * (UNK_PI * 2.0f) * UNK_RAD_TO_FIDX);
                            u16 i = *idx;
                            idx += stride;
                            f32 a = cosA * cosT;
                            f32 b = cosA * sinT;
                            Vec3 dir;
                            dir.x = x * sinA + a * e1x + b * e2x;
                            dir.y = y * sinA + a * e1y + b * e2y;
                            dir.z = z * sinA + b * len;
                            Vec3 step;
                            Unk_Vec3Scale(&step, &dir, speed);
                            Vec3 *p = &out[i];
                            Unk_Vec3Add(p, p, &step);
                        }
                    }
                }
                break;
            }
        case 0x20000000:
            {
                const Vec3 *src = static_cast<const Vec3 *>(streams->GetSide(0));
                f32 speed = param->m_C;
                Vec3 *out = static_cast<Vec3 *>(dst);
                const u16 *idx = indices;
                for (s32 n = count; n != 0; --n) {
                    u16 i = *idx;
                    idx += stride;
                    Vec3 dir = Unk_Normalize(src[i]);
                    Vec3 step;
                    const Vec3 * r_ = (const Vec3 *)Unk_Vec3Scale(&step, &dir, speed);
                    Vec3 *p = &out[i];
                    Unk_Vec3Add(p, r_, &step);
                }
                break;
            }
        case 0x10000000:
            {
                f32 speed = param->m_C;
                Vec3 *out = static_cast<Vec3 *>(dst);
                const u16 *idx = indices;
                for (s32 n = count; n != 0; --n) {
                    u16 i = *idx;
                    f32 angleA = Unk_NextFloat(&self->m_50, 2.0f) * UNK_PI;
                    idx += stride;
                    f32 angleB = sub_main_0019BDA8(&self->m_50) * UNK_PI;
                    f32 sinA = 0.0f;
                    f32 cosA = 1.0f;
                    if (angleA != 0.0f) {
                        sub_00164584(&sinA, &cosA, angleA * UNK_RAD_TO_FIDX);
                    }
                    f32 sinB = 0.0f;
                    f32 cosB = 1.0f;
                    if (angleB != 0.0f) {
                        sub_00164584(&sinB, &cosB, angleB * UNK_RAD_TO_FIDX);
                    }
                    Vec3 dir;
                    dir.x = -(sinA * cosB);
                    dir.y = -sinB;
                    dir.z = cosA * cosB;
                    Vec3 step;
                    Unk_Vec3Scale(&step, &dir, speed);
                    Vec3 *p = &out[i];
                    Unk_Vec3Add(p, p, &step);
                }
                break;
            }
        case 0x8000000:
            {
                const Vec3 *src = static_cast<const Vec3 *>(streams->GetSide(0));
                f32 speed = param->m_C;
                Vec3 *out = static_cast<Vec3 *>(dst);
                const u16 *idx = indices;
                for (s32 n = count; n != 0; --n) {
                    u16 i = *idx;
                    idx += stride;
                    Vec3 v;
                    v.x = src[i].x;
                    v.y = 0.0f;
                    v.z = src[i].z;
                    Vec3 dir = Unk_Normalize(v);
                    Vec3 step;
                    Unk_Vec3Scale(&step, &dir, speed);
                    Vec3 *p = &out[i];
                    Unk_Vec3Add(p, p, &step);
                }
                break;
            }
        case 0x200000:
            {
                f32 rnd = param->m_18;
                Vec3 base = *reinterpret_cast<const Vec3 *>(&param->m_C);
                Vec3 *out = static_cast<Vec3 *>(dst);
                const u16 *idx = indices;
                for (s32 n = count; n != 0; --n) {
                    Vec3 v = base;
                    u16 i = *idx;
                    idx += stride;
                    if (rnd != 0.0f) {
                        f32 r = sub_main_0019BD60(&self->m_50) * rnd;
                        v.x += v.x * r;
                        v.y += v.y * r;
                        v.z += v.z * r;
                    }
                    out[i] = v;
                }
                break;
            }
        case 0x100000:
            {
                Vec3 rnd = *reinterpret_cast<const Vec3 *>(&param->m_18);
                {
                    f32 bx = param->m_C;
                    f32 by = param->m_10;
                    f32 bz = param->m_14;
                    Vec3 *out = static_cast<Vec3 *>(dst);
                    const u16 *idx = indices;
                    for (s32 n = count; n != 0; --n) {
                        Vec3 v;
                        v.x = bx;
                        v.y = by;
                        v.z = bz;
                        u16 i = *idx;
                        idx += stride;
                        if (rnd.x != 0.0f) {
                            f32 r = sub_main_0019BD60(&self->m_50) * rnd.x;
                            v.x += v.x * r;
                        }
                        if (rnd.y != 0.0f) {
                            f32 r = sub_main_0019BD60(&self->m_50) * rnd.y;
                            v.y += v.y * r;
                        }
                        if (rnd.z != 0.0f) {
                            f32 r = sub_main_0019BD60(&self->m_50) * rnd.z;
                            v.z += v.z * r;
                        }
                        out[i] = v;
                    }
                }
                break;
            }
        case 0x80000:
            {
                f32 rnd = param->m_C;
                Vec3 *out = static_cast<Vec3 *>(dst);
                const u16 *idx = indices;
                for (s32 n = count; n != 0; --n) {
                    u16 i = *idx;
                    idx += stride;
                    f32 s = 1.0f + sub_main_0019BD60(&self->m_50) * rnd;
                    Vec3 *p = &out[i];
                    p->x *= s;
                    p->y *= s;
                    p->z *= s;
                }
                break;
            }
        case 0x1000000:
            {
                f32 *dst2 = static_cast<f32 *>(streams->GetSide(15));
                f32 lo = param->m_10;
                f32 range = param->m_C - lo;
                const u16 *idx = indices;
                for (s32 n = count; n > 0; --n) {
                    u16 i = *idx;
                    idx += stride;
                    f32 value = (f32)Unk_NextInt(&self->m_50, static_cast<s32>(range + 1.0f)) + lo;
                    static_cast<f32 *>(dst)[i] = value;
                    dst2[i] = -(time + value);
                }
                break;
            }
        }
    }
}
