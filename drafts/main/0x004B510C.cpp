//@flags: fpreg
//! 0x004B510C sub_main_004B510C
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "Vec3Val.h"
#include "main/Unk_BillboardNode.h"

extern "C" Vec3 *sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" Vec3 *sub_main_002DB334(Vec3 *out, const Vec3 *in, const Vec3 &fallback);

static __forceinline void NormalizeTo(Vec3 *dst, const Vec3 *src)
{
    f32 x = src->x;
    f32 y = src->y;
    f32 z = src->z;
    f32 inv = 1.0f / sqrtf((x * x) + (y * y) + (z * z));
    f32 *yz = &dst->y;
    dst->x = x * inv;
    f32 word0 = (f32) (y * inv);
f32 word1 = (f32) (z * inv);
yz[0] = word0;
yz[1] = word1;
}

static __forceinline bool IsFlagAll(const u32 &v, const u32 &mask) { return (v & mask) == mask; }

static __forceinline void SetColumns(Mtx34 *out, const Vec3 &side, const Vec3 &up, const Vec3 &axis, const f32 &tx, const f32 &ty, const f32 &tz)
{
    out->m[0][0] = side.x;
    out->m[0][1] = up.x;
    out->m[0][2] = axis.x;
    out->m[0][3] = tx;
    out->m[1][0] = side.y;
    out->m[1][1] = up.y;
    out->m[1][2] = axis.y;
    out->m[1][3] = ty;
    out->m[2][0] = side.z;
    out->m[2][1] = up.z;
    out->m[2][2] = axis.z;
    out->m[2][3] = tz;
}

extern "C" void sub_main_004B510C(u32 arg0, Mtx34 *out, const Unk_BillboardNode *node, u32 flag, Vec3 axis)
{
    Vec3 *dir = &axis;
    NormalizeTo(dir, dir);
    if (IsFlagAll(node->m_flags3C, 0x20u)) {
        Vec3Val up(0.0f, 1.0f, 0.0f);
        Vec3 side;
        Vec3 *s = sub_main_002DC010(&side, &up, dir);
        sub_main_002DB334(s, s, Vec3Val(1.0f, 0.0f, 0.0f));
        if (flag != 0) {
            sub_main_002DC010(&up, dir, &side);
        } else {
            sub_main_002DC010(dir, &side, &up);
        }
        SetColumns(out, side, up, axis, 0.0f, 0.0f, 0.0f);
    } else {
        Vec3Val up(node->m_world.m[0][1], node->m_world.m[1][1], node->m_world.m[2][1]);
        sub_main_002DB334(&up, &up, Vec3Val(1.0f, 0.0f, 0.0f));
        Vec3 side;
        Vec3 *s = sub_main_002DC010(&side, &up, dir);
        sub_main_002DB334(s, s, Vec3Val(node->m_world.m[0][2], node->m_world.m[1][2], node->m_world.m[2][2]));
        if (flag == 0) {
            sub_main_002DC010(dir, &side, &up);
        } else {
            sub_main_002DC010(&up, dir, &side);
        }
        SetColumns(out, side, up, axis, node->m_world.m[0][3], node->m_world.m[1][3], node->m_world.m[2][3]);
    }
}
