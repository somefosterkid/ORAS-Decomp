//@flags: fpregO2
//! 0x004B5324 sub_main_004B5324
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_BillboardNode.h"
#include <math.h>

extern "C" Vec3 *sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_main_0053FF90(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);

static __forceinline bool HasFlag(const Unk_BillboardNode *node, u32 mask)
{
    return (node->m_flags3C & mask) == mask;
}

static __forceinline void Normalize(Vec3 *v)
{
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    v->z *= inv;
    v->y *= inv;
    v->x *= inv;
}

static __forceinline Mtx34 *SetColumns(Mtx34 *m, const Vec3 &c0, const Vec3 &c1, const Vec3 &c2, const f32 &tx, const f32 &ty, const f32 &tz)
{
    Mtx34 * v_in = m;
    f32 ty_in = ty;
    v_in->m[0][0] = c0.x;
    v_in->m[0][1] = c1.x;
    v_in->m[0][2] = c2.x;
    v_in->m[0][3] = tx;
    v_in->m[1][0] = c0.y;
    v_in->m[1][1] = c1.y;
    v_in->m[1][2] = c2.y;
    v_in->m[1][3] = ty_in;
    v_in->m[2][0] = c0.z;
    v_in->m[2][1] = c1.z;
    v_in->m[2][2] = c2.z;
    v_in->m[2][3] = tz;
    return v_in;
}

static __forceinline void SetTranslate(Mtx34 *m, const f32 &x, f32 y, f32 z)
{
    m->m[0][3] = x;
    m->m[1][3] = y;
    m->m[2][3] = z;
}

static __forceinline Mtx34 * Step1(Mtx34 *out, const Unk_BillboardNode *node, Vec3 &axis, const Vec3 *front, Mtx34 *m) {
    if (!HasFlag(node, 0x20)) {
        Vec3 side;
        Normalize(&axis);
        Normalize(sub_main_002DC010(&side, &axis, front));
        sub_main_002DC010(&axis, front, &side);
        m = SetColumns(out, side, axis, *front, node->m_world.m[0][3], node->m_world.m[1][3], node->m_world.m[2][3]);
    } else {
        Vec3 up;
        Vec3 side;
        up.x = 0.0f;
        up.y = 1.0f;
        Vec3 *up_at = &up;
        Normalize(sub_main_002DC010(&side, up_at, front));
        sub_main_002DC010(up_at, front, &side);
        m = SetColumns(out, side, up, *front, 0.0f, 0.0f, 0.0f);
    }
    return m;
}
static __forceinline void Step1(Mtx34 *out, const Unk_BillboardNode *node, const Mtx34 *view, Vec3 &axis, const Vec3 *front, Mtx34 *m) {
    if (!HasFlag(node, 0x20)) {
        Vec3 side;
        Normalize(&axis);
        Normalize(sub_main_002DC010(&side, &axis, front));
        sub_main_002DC010(&axis, front, &side);
        m = SetColumns(out, side, axis, *front, node->m_world.m[0][3], node->m_world.m[1][3], node->m_world.m[2][3]);
    } else {
        Vec3 up;
        Vec3 side;
        up.x = 0.0f;
        up.y = 1.0f;
        Vec3 *up_at = &up;
        Normalize(sub_main_002DC010(&side, up_at, front));
        sub_main_002DC010(up_at, front, &side);
        m = SetColumns(out, side, up, *front, 0.0f, 0.0f, 0.0f);
    }
    sub_main_0053FF90(m, view, out);
}
extern "C" void sub_main_004B5324(u32 arg0, Mtx34 *out, const Unk_BillboardNode *node, const Mtx34 *view, Vec3 axis, const Vec3 *front)
{
    (void)arg0;
    Mtx34 *m;
    Step1(out, node, view, axis, front, m);
    SetTranslate(out, node->m_world.m[0][3], node->m_world.m[1][3], node->m_world.m[2][3]);
}
