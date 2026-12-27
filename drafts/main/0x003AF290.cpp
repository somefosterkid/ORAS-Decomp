//@flags: fpreg
//! 0x003AF290 sub_main_003AF290
#include <math.h>
#include "types.h"
#include "Unk_ModelNode3AF.h"
#include "proto/sub_00164584.h"
#include "proto/sub_002DBEFC.h"

extern "C" void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
extern "C" void sub_main_003A8C88(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_004CF8CC(const Mtx34 *m, Vec3 *out, const Vec3 *v);

static __forceinline f32 ClampUnit(f32 v) {
    Unk_FloatBits3AF b;
    b.f = v;
    if (b.s > 0x3F800000) {
        return 1.0f;
    }
    if (!(b.u > 0xBF800000u)) {
        return v;
    }
    return -1.0f;
}

static __forceinline Mtx34 *NodeMtx(Unk_NodeMtx3AF *node, s32 ofs) {
    return static_cast<Mtx34 *>(static_cast<void *>(static_cast<u8 *>(static_cast<void *>(node)) + ofs));
}

static __forceinline void Rotate(Mtx34 *m, const Vec3 &rot) {
    f32 rx = rot.x;
    f32 ry = rot.y;
    Unk_SinCosPair z;
    sub_00164584(&z.s, &z.c, rot.z * 40.743664f);
    sub_main_003A8C88(m, z);
    Unk_SinCosPair y;
    Mtx34 * v_in = m;
    sub_00164584(&y.s, &y.c, ry * 40.743664f);
    sub_main_003A8C24(v_in, y);
    Unk_SinCosPair x;
    sub_00164584(&x.s, &x.c, rx * 40.743664f);
    sub_main_003A8BC0(v_in, x);
}

static __forceinline void ScaleColumns(Mtx34 *m, f32 x, f32 y, f32 z) {
    m->m[0][0] *= x;
    m->m[1][0] *= x;
    m->m[2][0] *= x;
    m->m[0][1] *= y;
    m->m[1][1] *= y;
    m->m[2][1] *= y;
    m->m[0][2] *= z;
    m->m[1][2] *= z;
    m->m[2][2] *= z;
}
extern "C" void sub_main_003A8C24(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003AF290(Unk_Updater3AF *self, Unk_NodeMtx3AF *node, s32 count, s32 ofs) {
    f32 lenXy;
    Mtx34 *lowerWorld;
    s32 i;
    Mtx34 *world;
    Unk_NodeMtx3AF *parent;
    Unk_NodeMtx3AF *lower;
    Unk_NodeMtx3AF *end;
    const Vec3 *target;
    Mtx34 *endWorld;
    f32 lenXySq;
    f32 lenSq;
    f32 len;
    f32 invXy;
    f32 invLen;
    f32 upperLen;
    f32 lowerLen;
    Mtx34 *world_in;
    f32 cosB;
    f32 cosC;
    for (i = 1; i < count; i++) {
        if (node->m_C5 <= 3) {
            world = NodeMtx(node, ofs);
            {
                parent = node->m_B4;
                *world = *NodeMtx(parent, count);
                Vec3 t;
                sub_main_004CFFF4(world, &t, node->m_B0);
                world->m[0][3] += t.x;
                world->m[1][3] += t.y;
                world->m[2][3] += t.z;
                if (self->m_50 && parent->m_C7) {
                    ScaleColumns(world, 1.0f / parent->m_A0.x, 1.0f / parent->m_A0.y, 1.0f / parent->m_A0.z);
                }
            }
            Rotate(world, node->m_94);
            if (node->m_C7) {
                ScaleColumns(world, node->m_A0.x, node->m_A0.y, node->m_A0.z);
            }
            if (node->m_C5 == 3) {
                lower = ((Unk_NodeLink3AF *) (node->m_B8))->m_14;
                end = ((Unk_NodeLink3AF *) (node->m_B8))->m_18;
                target = ((Unk_NodeLink3AF *) (node->m_B8))->m_0C;
                Vec3 d;
                d.x = target->x - world->m[0][3];
                d.z = target->z - world->m[2][3];
                d.y = target->y - world->m[1][3];
                lowerWorld = NodeMtx(lower, ofs);
                Vec3 local;
                sub_004CF8CC(world, &local, &d);
                lenXySq = local.x * local.x + local.y * local.y;
                lenSq = lenXySq + local.z * local.z;
                lenXy = sqrtf(lenXySq);
                invXy = 1.0f / lenXy;
                len = sqrtf(lenSq);
                Unk_SinCosPair a;
                a.s = local.y * invXy;
                a.c = local.x * invXy;
                invLen = 1.0f / len;
                sub_main_003A8C88(world, a);
                Unk_SinCosPair b;
                b.s = -(local.z * invLen);
                b.c = lenXy * invLen;
                sub_main_003A8C24(world, b);
                upperLen = lower->m_B0->x;
                lowerLen = end->m_B0->x;
                Unk_SinCosPair q;
                world_in = world;
                if (lowerLen + upperLen > len) {
                    cosB = (lenSq - upperLen * upperLen + lowerLen * lowerLen) / (lowerLen * 2.0f * len);
                    cosB = ClampUnit(cosB);
                    cosC = (lenSq - upperLen * upperLen - lowerLen * lowerLen) / (lowerLen * 2.0f * upperLen);
                    cosC = ClampUnit(cosC);
                    Unk_SinCosPair p;
                    Unk_SinCosPair q;
                    if (!(end->m_C5 & 1)) {
                        p.s = -sqrtf(1.0f - cosB * cosB);
                        p.c = cosB;
                        q.s = sqrtf(1.0f - cosC * cosC);
                        q.c = cosC;
                    } else {
                        p.s = sqrtf(1.0f - cosB * cosB);
                        p.c = cosB;
                        q.s = -sqrtf(1.0f - cosC * cosC);
                        q.c = cosC;
                    }
                    sub_main_003A8C24(world, p);
                    *lowerWorld = *world;
                    sub_main_003A8C24(world_in, q);
                    lower->m_94.y = sub_002DBEFC(q.s, q.c) * -0.0245436933f;
                } else {
                    *lowerWorld = *world_in;
                }
                lowerWorld->m[0][3] = world->m[0][3] + world->m[0][0] * upperLen;
                lowerWorld->m[2][3] = world_in->m[2][3] + world_in->m[2][0] * upperLen;
                lowerWorld->m[1][3] = world->m[1][3] + world->m[1][0] * upperLen;
                if (!(end->m_C5 & 0x10)) {
                    endWorld = NodeMtx(end, ofs);
                    *endWorld = *lowerWorld;
                    endWorld->m[0][3] = lowerWorld->m[0][3] + lowerWorld->m[0][0] * lowerLen;
                    endWorld->m[1][3] = lowerWorld->m[1][3] + lowerWorld->m[1][0] * lowerLen;
                    endWorld->m[2][3] = lowerWorld->m[2][3] + lowerWorld->m[2][0] * lowerLen;
                    Rotate(endWorld, end->m_94);
                    if (end->m_C7) {
                        ScaleColumns(endWorld, end->m_A0.x, end->m_A0.y, end->m_A0.z);
                    }
                }
            }
        }
        node = static_cast<Unk_NodeMtx3AF *>(static_cast<void *>(static_cast<u8 *>(static_cast<void *>(node)) + self->m_4C));
    }
}
