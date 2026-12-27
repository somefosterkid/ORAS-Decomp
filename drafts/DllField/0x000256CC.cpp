//@flags: fpreg
//! DllField:0x000256CC sub_DllField_000256CC
#include "types.h"
#include <math.h>
#include "main/Unk_sub_main_00484DE8.h"
#include "DllField/Unk_sub_DllField_000256CC_Mesh.h"
#include "DllField/Unk_DllField_Mover_00025504.h"
extern "C" void *sub_DllField_000D8E74(void *);
extern "C" void __aeabi_vec_ctor_nocookie_nodtor(void *, void *(*)(void *), u32, u32);
extern "C" s32 sub_DllField_00001708(Unk_sub_main_00484DE8_Hit *, s32, const Vec3 *, const Unk_sub_main_00484DE8_Tri *, s32, f32);
extern "C" f32 sub_DllField_00001710(f32);
extern "C" f32 sub_DllField_00000FD0(f32, f32, f32);
extern const f32 data_005A5730;
extern const f32 data_DllField_000F3928;
extern const f32 data_DllField_000F392C;

static __forceinline f32 Max(f32 a, f32 b) { return a > b ? a : b; }
static __forceinline f32 Min(f32 a, const f32 &b) { return a > b ? b : a; }
static __forceinline Vec3 Scale(const Vec3 &v, f32 s) {
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline Vec3 Normalize(const Vec3 &v) {
    const f32 x = v.x;
    const f32 y = v.y;
    const f32 z = v.z;
    const f32 inv = 1.0f / sqrtf((v.x) * (v.x) + y * y + z * z);
    Vec3 r;
    r.x = x * inv;
    r.y = y * inv;
    r.z = z * inv;
    return r;
}
static __forceinline f32 ArcCos(f32 x) {
    if (x >= 1.0f) {
        return 0.0f;
    }
    f32 x_in = x;
    if (x_in <= -1.0f) {
        return data_005A5730;
    }
    return sub_DllField_00001710(x);
}
static __forceinline f32 Lerp(f32 a, f32 b, f32 t) {
    return a + t * (b - a);
}
static __forceinline f32 Blend(f32 t) {
    if (t <= 0.0f) {
        return data_DllField_000F3928;
    }
    if (t >= 1.0f) {
        return data_DllField_000F392C;
    }
    return Lerp(data_DllField_000F3928, data_DllField_000F392C, t);
}
static __forceinline f32 Radius(f32 cosine) {
    if (cosine >= 0.984807789f) {
        return 2.0f;
    }
    if (cosine < 0.5f) {
        return 8.0f;
    }
    const f32 &k = 0.17453292f;
    const f32 &k_2 = 1.04719758f;
    return Blend(sub_DllField_00000FD0(ArcCos(cosine), k, k_2));
}
static __forceinline void Store(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline f32 Step1(f32 maxZ, f32 &minZ, Vec3 &push) {
    if (push.z > 0.0f) {
        maxZ = Max(maxZ, push.z);
    } else {
        minZ = Min(minZ, push.z);
    }
    return maxZ;
}
extern "C" s32 sub_DllField_000256CC(Unk_DllField_Mover_00025504 *self, Vec3 *out, const Vec3 *pos, const Vec3 *dir, const Unk_sub_DllField_000256CC_Mesh *mesh) {
    f32 dist;
    s32 found = 0;
    {
        f32 maxX = data_00672DA0.x;
        f32 maxY = data_00672DA0.y;
        f32 minX = maxX;
        f32 maxZ = data_00672DA0.z;
        f32 minZ = maxZ;
        f32 minY = maxY;
        Unk_sub_main_00484DE8_Hit hits[0x40];
        __aeabi_vec_ctor_nocookie_nodtor(hits, sub_DllField_000D8E74, sizeof(hits[0]), 0x40);
        s32 count = sub_DllField_00001708(hits, 0x40, dir, mesh->m_60, mesh->m_1A60, 8.0f);
        for (s32 i = 0; i < count; i++) {
            const Vec3 point = hits[i].m_00;
            Vec3 normal = Normalize(hits[i].m_0C);
            f32 cosine = Dot(normal, *dir);
            const f32 radius = Radius(cosine);
            Vec3 diff = Sub(*pos, point);
            f32 along = Dot(diff, normal);
            Vec3 side = Sub(diff, Scale(normal, along));
            dist = Dot(side, side);
            f32 limit = radius * radius;
            if (dist < limit) {
                f32 h0 = 0.0f;
                f32 depth = sqrtf(limit - dist) - along;
                if (depth > h0) {
                    Vec3 push = Scale(normal, depth);
                    Vec3 h2 = push;
                    if (!(h2.x > h0)) {
                        minX = Min(minX, h2.x);
                    } else {
                        maxX = Max(maxX, h2.x);
                    }
                    if (h2.y > h0) {
                        maxY = Max(maxY, h2.y);
                    } else {
                        minY = Min(minY, h2.y);
                    }
                    maxZ = Step1(maxZ, minZ, h2);
                    found = 1;
                }
            }
        }
        f32 h3 = maxY;
        if (found) {
            Vec3 res;
            f32 h1 = maxZ + minZ;
            res.x = maxX + minX;
            res.y = h3 + minY;
            res.z = h1;
            *out = res;
        } else {
            *out = data_00672DA0;
        }
    }
    return found;
}
