//@flags: fpreg
//! 0x004B510C sub_main_004B510C
// Billboard matrix from a node: columns side / up / axis, translation from the node (flag bit 0x20 = y up, no
// translation). The first argument is not read.
#include "types.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "main/Vec3Zero.h"
#include "main/Unk_BillboardNode.h"

extern "C" Vec3 *sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_main_002DB334(Vec3 *out, const Vec3 *p, const Vec3 &alt);
__forceinline void Norm(Vec3 *v) { f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z); nw::math::VEC3Scale(v, v, inv); }

__forceinline bool IsFlagAll(const u32 &v, const u32 &mask) { return (v & mask) == mask; }
extern "C" void sub_main_004B510C(u32 arg0, Mtx34 *out, const Unk_BillboardNode *node, u32 flag, Vec3 axis)
{
    Norm(&axis);
    if (IsFlagAll(node->m_flags3C, 0x20u)) {
        Vec3Val up(0.0f, 1.0f, 0.0f);
        Vec3 side;
        Vec3 *s = sub_main_002DC010(&side, &up, &axis);
        sub_main_002DB334(s, s, Vec3Val(1.0f, 0.0f, 0.0f));
        if (flag != 0) {
            sub_main_002DC010(&up, &axis, &side);
        } else {
            sub_main_002DC010(&axis, &side, &up);
        }
        out->m[0][0] = side.x;
        out->m[0][1] = up.x;
        out->m[0][2] = axis.x;
        out->m[0][3] = 0.0f;
        out->m[1][0] = side.y;
        out->m[1][1] = up.y;
        out->m[1][2] = axis.y;
        out->m[1][3] = 0.0f;
        out->m[2][0] = side.z;
        out->m[2][1] = up.z;
        out->m[2][2] = axis.z;
        out->m[2][3] = 0.0f;
    } else {
        Vec3Val up(node->m_world.m[0][1], node->m_world.m[1][1], node->m_world.m[2][1]);
        sub_main_002DB334(&up, &up, Vec3Val(1.0f, 0.0f, 0.0f));
        Vec3 side;
        Vec3 *side_at = &side;
        Vec3 *s = sub_main_002DC010(side_at, &up, &axis);
        sub_main_002DB334(s, s, Vec3Val(node->m_world.m[0][2], node->m_world.m[1][2], node->m_world.m[2][2]));
        if (flag == 0) {
            sub_main_002DC010(&axis, side_at, &up);
        } else {
            sub_main_002DC010(&up, &axis, side_at);
        }
        out->m[0][0] = side.x;
        out->m[0][1] = up.x;
        out->m[0][2] = axis.x;
        out->m[0][3] = node->m_world.m[0][3];
        out->m[1][0] = side.y;
        out->m[1][1] = up.y;
        out->m[1][2] = axis.y;
        out->m[1][3] = node->m_world.m[1][3];
        out->m[2][0] = side.z;
        out->m[2][1] = up.z;
        out->m[2][2] = axis.z;
        out->m[2][3] = node->m_world.m[2][3];
    }
}
