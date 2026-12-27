//@flags: fpreg
//! DllField:0x00076598 sub_DllField_00076598
#include "Vec3Op.h"
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "gdata/main.h"
#include "DllField/Unk_0008345C.h"
#include "DllField/FieldSlideHit.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"

extern "C" {
void sub_DllField_000A36DC(Unk_DllField_vtable_0010A848 *self, Vec3 *pos, Vec3 *way);
void sub_DllField_0008345C(const Unk_0008345C *self, f32 *x, f32 *z);
s32 sub_DllField_0008B6DC(const Unk_0008345C *self);
void sub_DllField_00003FB8(u32 query, const u32 *pos, f32 *z, f32 *x);
void sub_DllField_00003FC0(u32 query, const u32 *pos, f32 *z, f32 *x);
const Vec3 *sub_DllField_00000B78(u32 dir);
s32 sub_DllField_00000E18(u32 dir);
s32 sub_DllField_00000E20(u32 dir);
}

static __forceinline f32 Abs(f32 v)
{
    if (v >= 0.0f) {
        return v;
    } else {
        return -v;
    }
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline Vec3 Make(f32 x, f32 y, f32 z) { Vec3 v; v.x = x; v.y = y; v.z = z; return v; }
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) { return Make(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) { return Make(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3 Scale(const Vec3 &a, f32 t) { return Make(a.x * t, a.y * t, a.z * t); }

static __forceinline bool Ask1(f32 az) {
    if (az < 0.0f) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_00076598(Unk_0008345C *next, Unk_0008345C *pos, Unk_DllField_vtable_0010A848 *back, u32 dir,
                                      f32 *outX, f32 *outZ, FieldSlideOwner *player)
{
    f32 margin = 1.0f;
    Vec3 wallPos;
    Vec3 wallWay;
    sub_DllField_000A36DC(back, &wallPos, &wallWay);
    f32 x1, z1;
    sub_DllField_0008345C(pos, &x1, &z1);
    f32 x0, z0;
    sub_DllField_0008345C(next, &x0, &z0);
    f32 zero = 0.0f;
    f32 az = zero;
    f32 ax = zero;
    f32 cx = zero;
    f32 cz = zero;
    if (sub_DllField_0008B6DC(pos) == 1) {
        u32 query = player->m_10c->m_7c;
        sub_DllField_00003FB8(query, &pos->m_a, &az, &ax);
        sub_DllField_00003FC0(query, &pos->m_a, &cz, &cx);
        if (Ask1(az)) {
            wallPos.z -= 18.0f;
        }
        if (ax < 0.0f) {
            wallPos.x -= 18.0f;
        }
    }
    s32 gridX = static_cast<s32>(x1 + ax) / 18 * 18;
    s32 gridZ = static_cast<s32>(z1 + az) / 18 * 18;
    x1 -= gridX - cx;
    z1 -= gridZ - cz;
    x0 -= gridX - cx;
    z0 -= gridZ - cz;
    Vec3 from = Make(x0, zero, z0);
    Vec3 to = Make(x1, zero, z1);
    Vec3 move = Sub(to, from);
    f32 pz = wallPos.z - z0;
    f32 px = wallPos.x - x0;
    f32 lenSq = Dot(move, move);
    f32 h0 = lenSq;
    if (h0 > 0.0f) {
        const Vec3 *way = sub_DllField_00000B78(dir);
        f32 dot = Dot(*way, move);
        if (fabsf(dot) > data_005A4310) {
            dot = dot / sqrtf(h0);
        }
        if (dot < 0.0f) {
            return;
        }
    }
    f32 num = Abs(wallWay.z * px - wallWay.x * pz);
    f32 den = Abs(wallWay.z * move.x - wallWay.x * move.z);
    if (fabsf(den) > data_005A4310) {
        Vec3 step = Scale(move, ((f32) (num / den)));
        if (Abs(move.x) + margin < Abs(step.x) && Abs(move.z) + margin < Abs(step.z)) {
            return;
        }
        Vec3Op hit = Add(from, step);
        Vec3 over = Sub(hit, to);
        Vec3 normal = *sub_DllField_00000B78(dir);
        f32 side = Dot(normal, over);
        if (Abs(side) >= margin) {
            if (fabsf(side) > data_005A4310) {
                side = side / sqrtf(Dot(over, over));
            }
            if (side > 0.0f) {
                return;
            }
        }
        if (sub_DllField_00000E18(dir) >= 0) {
            *outX = hit.x - margin - x0;
            if (hit.x - margin > x0) {
            } else if (*outX * move.x <= 0.0f) {
                *outX = 0.0f;
            }
        } else {
            *outX = hit.x + margin - x0;
            if (hit.x + margin < x0) {
            } else if (0.0f >= *outX * move.x) {
                *outX = 0.0f;
            }
        }
        if (Abs(*outX) < 0.0001f) {
            *outX = 0.0f;
        }
        if (sub_DllField_00000E20(dir) >= 0) {
            *outZ = hit.z - margin - z0;
            if (hit.z - margin > z0) {
            } else if (*outZ * move.z <= 0.0f) {
                *outZ = 0.0f;
            }
        } else {
            *outZ = hit.z + margin - z0;
            if (hit.z + margin < z0) {
            } else if (0.0f >= *outZ * move.z) {
                *outZ = 0.0f;
            }
        }
        if (Abs(*outZ) < 0.0001f) {
            *outZ = 0.0f;
        }
    }
}
