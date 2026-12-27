//@flags: fpreg
//! 0x003AEB00 sub_main_003AEB00
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_003AEB00.h"

static __forceinline void RotZ_(Unk_Mtx34 *m, Unk_SinCosPair r) { Unk_SinCosPair q = r; sub_main_003A8C88(m, q.s, q.c); }
static __forceinline f32 Value1(f32 z_1) { f32 r = 1.0f / z_1; return r; }
static __forceinline void Step1(Unk_WorldNode3AE * &node, u8 flag, Unk_SinCosPair *twinVec, Unk_SinCosPair &r3, const Unk_WorldNode3AE *parent, Unk_Mtx34 *const &world) {
    if (flag && parent && parent->m_C7) {
        f32 ix = 1.0f / parent->m_A0.x;
        f32 iy = 1.0f / parent->m_A0.y;
        f32 iz = Value1(parent->m_A0.z);
        world->w[0][0] *= ix;
        world->w[1][0] *= ix;
        world->w[2][0] *= ix;
        world->w[0][1] *= iy;
        world->w[1][1] *= iy;
        world->w[2][1] *= iy;
        world->w[0][2] *= iz;
        world->w[1][2] *= iz;
        world->w[2][2] *= iz;
    }
    f32 rx = node->m_94.x;
    f32 ry = node->m_94.y;
    sub_main_00164584(&twinVec[0].s, &twinVec[0].c, node->m_94.z * 40.743664f);
    RotZ_(world, twinVec[0]);
    sub_main_00164584(&twinVec[1].s, &twinVec[1].c, ry * 40.743664f);
    sub_main_003A8C24(world, twinVec[1]);
    sub_main_00164584(&r3.s, &r3.c, rx * 40.743664f);
}
extern "C" void sub_main_003AEB00(Unk_WorldUpdater3AE *self, Unk_WorldNode3AE *node, s32 count) {
    u8 flag = self->m_50;
    const f32 one = 1.0f;
    Vec3 t;
    Unk_SinCosPair twinVec[2];
    Unk_SinCosPair r3;
    for (s32 i = 0; i < count; i++) {
        const Unk_WorldNode3AE *parent = node->m_B4;
        Unk_Mtx34 *world = &node->m_30;
        const Unk_WorldNode3AE *parent_in1 = parent;
        if (parent) {
            CopyBlockTo<f32, 4>(world->w[0], parent->m_30.w[0]);
            CopyBlockTo<f32, 4>(world->w[1], parent_in1->m_30.w[1]);
            const Unk_WorldNode3AE * parent_in = parent_in1;
            CopyBlockTo<u32, 4>(static_cast<u32 *>(static_cast<void *>(world->w[2])), static_cast<const u32 *>(static_cast<const void *>(parent_in->m_30.w[2])));
        } else {
            *world = *sub_main_0017A428();
        }
        sub_main_004CFFF4(world, &t, node->m_B0);
        world->w[0][3] += t.x;
        world->w[1][3] += t.y;
        world->w[2][3] += t.z;
        Step1(node, flag, twinVec, r3, parent_in1, world);
        sub_main_003A8BC0(world, r3);
        if (node->m_C7) {
            s32 h0 = 1;
            f32 sz = node->m_A0.z;
            f32 sx = node->m_A0.x;
            f32 sy = node->m_A0.y;
            world->w[0][0] *= sx;
            world->w[1][0] *= sx;
            s32 h1 = 2;
            world->w[h1][0] *= sx;
            world->w[0][h0] *= sy;
            world->w[1][1] *= sy;
            world->w[2][1] *= sy;
            world->w[0][2] *= sz;
            world->w[1][2] *= sz;
            world->w[2][2] *= sz;
        }
        node = static_cast<Unk_WorldNode3AE *>(static_cast<void *>(static_cast<u8 *>(static_cast<void *>(node)) + self->m_4C));
    }
}
