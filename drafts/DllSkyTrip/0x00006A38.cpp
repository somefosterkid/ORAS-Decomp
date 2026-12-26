//! DllSkyTrip:0x00006A38 sub_DllSkyTrip_00006A38
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/RailVec3.h"
#include "Vec3Val.h"
#include "DllSkyTrip/Unk_DllSkyTrip_HeightGrid.h"

static __forceinline RailVec3 SubE(RailVec3 a, RailVec3 b)
{
    return RailVec3(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline RailVec3 SubD(const RailVec3 & a, RailVec3 b)
{
    RailVec3 r;
    r.x = a.x;
    r.y = a.y;
    r.z = a.z;
    r.x -= b.x;
    r.y -= b.y;
    r.z -= b.z;
    return r;
}

static __forceinline f32 Side(RailVec3 d, RailVec3 e)
{
    return d.x * e.z - d.z * e.x;
}

static __forceinline f32 SideP(const RailVec3 & p, const RailVec3 & a, const RailVec3 & b)
{
    RailVec3 d = SubD(p, a);
    RailVec3 e = SubE(b, a);
    return Side(d, e);
}

static __forceinline u32 CellIndex(const Unk_DllSkyTrip_HeightGrid *self, f32 x, f32 z)
{
    u32 ix = (u32)((x - self->m_18->x) / self->m_1c);
    u32 iz = (u32)((z - self->m_18->z) / self->m_20);
    if (ix >= self->m_14) {
        ix = self->m_14 - 1;
    }
    if (iz >= self->m_14) {
        iz = self->m_14 - 1;
    }
    return ix * self->m_14 + iz;
}

extern "C" f32 sub_DllSkyTrip_00006A38(const Unk_DllSkyTrip_HeightGrid *self, f32 x, f32 z)
{
    f32 best;
    u32 cell = CellIndex(self, x, z);
    best = -1.0f;
    const u16 *const list = reinterpret_cast<const u16 *>(self->m_c[cell] + self->m_4);
    s32 count = self->m_8[cell];
    if (count != 0) {
        Vec3Init pos(x, 0.0f, z);
        u8 n8 = count;
        for (u32 i = 0; i < n8; i++) {
            const Unk_DllSkyTrip_Triangle &tri = self->m_10->m_4[list[i]];
            RailVec3 d = SubD(static_cast<const RailVec3 &>(static_cast<const Vec3 &>(pos)), static_cast<const RailVec3 &>(tri.m_v[0]));
            RailVec3 e1 = SubD(static_cast<const RailVec3 &>(tri.m_v[1]), static_cast<const RailVec3 &>(tri.m_v[0]));

            if (Side(d, e1) < 0.0f) {
                continue;
            }
            if (SideP(static_cast<const RailVec3 &>(static_cast<const Vec3 &>(pos)), static_cast<const RailVec3 &>(tri.m_v[1]), static_cast<const RailVec3 &>(tri.m_v[2])) < 0.0f) {
                continue;
            }
            RailVec3 g2 = SubD(static_cast<const RailVec3 &>(static_cast<const Vec3 &>(pos)), static_cast<const RailVec3 &>(tri.m_v[2]));
            RailVec3 f2 = SubE(static_cast<const RailVec3 &>(tri.m_v[0]), static_cast<const RailVec3 &>(tri.m_v[2]));
            if (Side(g2, f2) < 0.0f) {
                continue;
            }
            RailVec3 e2 = SubE(static_cast<const RailVec3 &>(tri.m_v[2]), static_cast<const RailVec3 &>(tri.m_v[0]));
            f32 nx = e1.y * e2.z - e1.z * e2.y;
            f32 ny = e1.z * e2.x - e1.x * e2.z;
            f32 nz = e1.x * e2.y - e1.y * e2.z;
            RailVec3 n;
            n.x = nx;
            n.y = ny;
            n.z = nz;
            f32 inv = 1.0f / sqrtf(n.x * n.x + n.y * n.y + n.z * n.z);
            n.x *= inv;
            n.y *= inv;
            n.z *= inv;
            f32 height = tri.m_v[0].y - (n.x * d.x + n.z * d.z) / n.y;
            if (height > best) {
                best = height;
            }
        }
    }
    return best;
}
