//@flags: fpreg
//! 0x00484DE8 sub_main_00484DE8
#include "types.h"
#include "main/Unk_sub_main_00484DE8.h"

extern "C" {
s32 sub_main_00486938(f32 radiusSq, Vec3 *hit, const Vec3 *center, const Vec3 *v0, const Vec3 *v1, const Vec3 *v2,
                      const Vec3 *e0, const Vec3 *e1, const Vec3 *normal);
}

static __forceinline bool Equal(const Vec3 &a, const Vec3 &b) {
    if (a.x != b.x || a.z != b.z || a.y != b.y) {
        return false;
    }
    return true;
}

static __forceinline void Extend(f32 &mx, f32 &mn, const f32 &v) {
    if (mx < v) {
        mx = v;
    } else if (mn > v) {
        mn = v;
    }
}

static __forceinline bool Contains(const Unk_sub_main_00484DE8_Hit *out, s32 count, const Vec3 *const &v0, const Vec3 *v1,
                                   const Vec3 *v2) {
    for (s32 i = 0; i < count; i++) {
        if (Equal(*out[i].m_18[0], *v0) && Equal(*out[i].m_18[1], *v1) && Equal(*out[i].m_18[2], *v2)) {
            return true;
        }
    }
    return false;
}

extern "C" s32 sub_main_00484DE8(f32 radius, Unk_sub_main_00484DE8_Hit *out, s32 max, const Vec3 *center,
                                 const Unk_sub_main_00484DE8_Tri *tris, s32 num) {
    Vec3 local = data_00672DA0;
    Vec3 extent;
    f32 radius_in = radius;
    s32 count = 0;
    f32 radiusSq = radius_in * radius_in;
    const Unk_sub_main_00484DE8_Owner *last = 0;
    f32 radiusSq_in = radiusSq;
    f32 radius_in_in1 = radius_in;
    f32 radius_in_in2 = radius_in;
    extent.Set(radius_in_in2, radius_in_in1, radius_in_in1);
    Vec3 hit;
    Vec3 lo, hi;
    lo.x = data_00672DA0.x;
    lo.y = data_00672DA0.y;
    lo.z = data_00672DA0.z;
    hi = lo;
    for (s32 i = 0; i < num; i++) {
        const Unk_sub_main_00484DE8_Tri *tri = &tris[i];
        if (tri->m_30 != last) {
            const Vec3 &pos = tri->m_30->m_2C;
            local.x = center->x - pos.x;
            local.y = center->y - pos.y;
            local.z = center->z - pos.z;
            lo.x = local.x - extent.x;
            lo.y = local.y - extent.y;
            lo.z = local.z - extent.z;
            hi.x = local.x + extent.x;
            hi.y = local.y + extent.y;
            hi.z = local.z + extent.z;
            last = tri->m_30;
        }
        const Vec3 *v0 = tri->m_00[0];
        const Vec3 *v1 = tri->m_00[1];
        const Vec3 *v2 = tri->m_00[2];
        Vec3 mn, mx;
        mn = mx = *v0;
        Extend(mx.x, mn.x, v1->x);
        Extend(mx.x, mn.x, v2->x);
        Extend(mx.y, mn.y, v1->y);
        Extend(mx.y, mn.y, v2->y);
        Extend(mx.z, mn.z, v1->z);
        Extend(mx.z, mn.z, v2->z);
        if (hi.x < mn.x || lo.x > mx.x || hi.y < mn.y || lo.y > mx.y || hi.z < mn.z || lo.z > mx.z) {
            continue;
        }
        if (!sub_main_00486938(radiusSq_in, &hit, &local, v0, v1, v2, &tri->m_0C, &tri->m_18, &tri->m_24)) {
            continue;
        }
        if (Contains(out, count, v0, v1, v2)) {
            continue;
        }
        const Vec3 &pos = tri->m_30->m_2C;
        Unk_sub_main_00484DE8_Hit *o = &out[count];
        o->m_00.x = hit.x + pos.x;
        o->m_00.y = hit.y + pos.y;
        o->m_00.z = hit.z + pos.z;
        o->m_0C = tri->m_24;
        o->m_18[0] = v0;
        o->m_18[1] = v1;
        o->m_18[2] = v2;
        count++;
        if (count >= max) {
            break;
        }
    }
    return count;
}
