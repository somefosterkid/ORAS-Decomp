//! 0x004B554C sub_main_004B554C
#include "types.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "main/Unk_BillboardNode.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

inline Vec3 Unk_Sub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
extern "C" void sub_main_004B510C(u32 a0, Mtx34 *out, const Unk_BillboardNode *node, s32 flag, Vec3 dir);
extern "C" void sub_main_002DB334(Vec3 *out, const Vec3 *in, const Vec3 *alt);
extern "C" void sub_main_004B5324(u32 a0, Mtx34 *out, const Unk_BillboardNode *node, const Mtx34 *view, Vec3 axis, const Vec3 *front);

static __forceinline void Step1(const Mtx34 *world, const Mtx34 *view, Vec3 &front, f32 x, f32 y, f32 z) {
    front.x = -(world->m[0][0] * x + world->m[0][1] * y + world->m[0][2] * z + world->m[0][3]);
            front.y = -(world->m[1][0] * x + world->m[1][1] * y + world->m[1][2] * z + world->m[1][3]);
            front.z = -(world->m[2][0] * x + world->m[2][1] * y + view->m[2][2] * z + world->m[2][3]);
            {
                Vec3 up;
                up.x = 0.0f;
                up.y = 0.0f;
                up.z = 1.0f;
                sub_main_002DB334(&front, &front, &up);
            }
}
extern "C" void sub_main_004B554C(u32 a0, Mtx34 *out, const Mtx34 *world, const Mtx34 *view, const Vec3 *pos, const Unk_BillboardNode *node, const Mtx34 *mtx, u32 mode)
{
            Mtx34 * out_in;
    switch (mode) {
    case 1:
        {
            Vec3 d;
            d.x = view->m[0][2];
            d.y = view->m[1][2];
            d.z = view->m[2][2];
            Mtx34* a_11 = out;
            sub_main_004B510C(a0, a_11, node, 1, d);
            break;
        }
    case 2:
        {
            Vec3 t;
            t.x = node->m_world.m[0][3];
            t.y = node->m_world.m[1][3];
            t.z = node->m_world.m[2][3];
            Vec3 d = Unk_Sub(*pos, t);
            sub_main_004B510C(a0, out, node, 1, d);
            break;
        }
    case 3:
        {
            Vec3 front;
            front.x = 0.0f;
            front.y = 0.0f;
            front.z = 1.0f;
            {
                Vec3 d = MakeVec3(mtx->m[0][1], mtx->m[1][1], mtx->m[2][1]);
                sub_main_004B5324(a0, out, node, view, d, &front);
            }
            break;
        }
    case 4:
        {
            Vec3 front;
            f32 x = node->m_world.m[0][3], y = node->m_world.m[1][3], z = node->m_world.m[2][3];
            Step1(world, view, front, x, y, z);
            {
                Vec3 d = MakeVec3(mtx->m[0][1], mtx->m[1][1], mtx->m[2][1]);
                sub_main_004B5324(a0, out, node, view, d, &front);
            }
            break;
        }
    case 5:
        {
            Vec3 d;
            d.x = view->m[0][2];
            d.y = view->m[1][2];
            d.z = view->m[2][2];
            out_in = out;
            sub_main_004B510C(a0, out_in, node, 0, d);
            break;
        }
    case 6:
        {
            Vec3 t;
            t.x = node->m_world.m[0][3];
            t.y = node->m_world.m[1][3];
            t.z = node->m_world.m[2][3];
            Vec3 d = Unk_Sub(*pos, t);
            sub_main_004B510C(a0, out, node, 0, d);
            break;
        }
    }
}
