//@flags: fpreg
//! 0x003BE950 sub_main_003BE950
#include "Vec3Op.h"
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "proto/sub_00164584.h"

extern "C" {
void sub_00195BF4(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
void sub_main_003A8C88(Mtx34 *m, f32 s, f32 c);
void sub_main_003A8C24(Mtx34 *m, Unk_SinCosPair r);
void sub_main_003A8BC0(Mtx34 *m, f32 s, f32 c);
void sub_main_003AEB00(Unk_main_flow_003AD7E4_A0 *self, Unk_main_flow_003A84CC_A0 *node, s32 count);
void sub_main_003AE880(Unk_main_flow_003AD7E4_A0 *self);
void sub_main_003BF9BC(Unk_main_flow_Morph *morph, u8 *list);
}

// node of the buffer that lies stride bytes behind another one
static __forceinline Unk_main_flow_003A84CC_A0 *StepNode(Unk_main_flow_003A84CC_A0 *node, s32 stride) {
    return static_cast<Unk_main_flow_003A84CC_A0 *>(static_cast<void *>(static_cast<u8 *>(static_cast<void *>(node)) + stride));
}

static __forceinline void CopyMtx(Mtx34 *dst, const Mtx34 *src) {
    CopyBlockTo<u32, 4>(static_cast<u32 *>(static_cast<void *>(dst->m[0])), static_cast<const u32 *>(static_cast<const void *>(src->m[0])));
    CopyBlockTo<f32, 4>(dst->m[1], src->m[1]);
    CopyBlockTo<u32, 4>(static_cast<u32 *>(static_cast<void *>(dst->m[2])), static_cast<const u32 *>(static_cast<const void *>(src->m[2])));
}

static __forceinline void RotZ(Mtx34 *m, f32 a) {
    f32 s, c;
    sub_00164584(&s, &c, a * 40.743664f);
    Unk_SinCosPair r;
    r.s = s;
    r.c = c;
    sub_main_003A8C88(m, r.s, r.c);
}
static __forceinline void RotY(Mtx34 *m, f32 a) {
    f32 s, c;
    sub_00164584(&s, &c, a * 40.743664f);
    Unk_SinCosPair r;
    r.s = s;
    r.c = c;
    sub_main_003A8C24(m, r);
}
static __forceinline void RotX(Mtx34 *m, f32 a) {
    f32 s, c;
    sub_00164584(&s, &c, a * 40.743664f);
    Unk_SinCosPair r;
    r.s = s;
    r.c = c;
    sub_main_003A8BC0(m, r.s, r.c);
}

static __forceinline bool IsPaused(Unk_main_flow_003AD7E4_A0 *self) {
    if (self->m_c4) {
        if (((Unk_Owner3BE *) (self->m_bc))->m_144 & 1) {
            if (self->m_5c.m_18) {
                sub_main_003BF9BC(&self->m_5c, ((Unk_Owner3BE *) (self->m_bc))->m_78);
            }
            return true;
        }
    }
    return false;
}
static __forceinline void RunEntries(Unk_main_flow_003AD7E4_A0 *self, bool all) {
    for (s32 i = 0; i < self->m_58; i++) {
        Unk_Entry3BE *e = &self->m_54[i];
        if (all || e->m_18 == 0) {
            (e->*(e->m_fn))();
            Unk_main_flow_003A84CC_A0 *node = StepNode(e->m_node, self->m_4c);
            sub_main_003AEB00(self, node, node->m_c6);
        }
    }
}

extern "C" void sub_main_003BE950(Unk_main_flow_003AD7E4_A0 *self) {
    f32 ax;
    {
        Unk_main_flow_003A84CC_A0 *node = self->m_40;
        s32 count = self->m_48;
        CopyMtx(&node->m_30, &node->m_b4->m_30);
        sub_00195BF4(&node->m_30, &node->m_30, &self->m_8c);
        node = StepNode(node, self->m_4c);
        for (s32 i = 1; i < count; i++) {
            Mtx34 *world = &node->m_30;
            const Mtx34 *parent = &node->m_b4->m_30;
            CopyMtx(world, parent);
            Vec3 pivot;
            Vec3 pos;
            sub_main_004CFFF4(world, &pivot, node->m_ac);
            world->m[0][3] += pivot.x;
            world->m[1][3] += pivot.y;
            world->m[2][3] += pivot.z;
            Vec3Op copy = node->m_88;
            ax = copy.x;
            f32 ay = node->m_88.y;
            RotZ(world, node->m_88.z);
            RotY(world, ay);
            RotX(world, ax);
            sub_main_004CFFF4(parent, &pos, node->m_b0);
            f32 x_v = parent->m[0][3];
            f32 y_v = parent->m[1][3];
            f32 z_v = parent->m[2][3];
            pos.x += x_v;
            pos.y += y_v;
            pos.z += z_v;
            world->m[0][3] = pos.x;
            world->m[1][3] = pos.y;
            world->m[2][3] = pos.z;
            node = StepNode(node, self->m_4c);
        }
    }
    {
        bool paused = IsPaused(self);
        if (self->m_58 != 0) {
            bool paused_in = paused;
            RunEntries(self, !paused_in);
        }
    }
    sub_main_003AE880(self);
}
