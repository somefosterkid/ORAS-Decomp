//@flags: fpreg
//! 0x0039752C sub_main_0039752C
#include "types.h"
#include "main/Unk_NodeMtxSet_0039752C.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_00195BF8.h"
#include "NwMathXform.h"

static __forceinline void CopyMtx_0039752C(Mtx34 *out, const Mtx34 *in) {
    sub_001452B4(out, in);
}

extern "C" void sub_main_0039752C(Unk_NodeMtxSet_0039752C *self, Unk_NodeMtxSet_0039752C *source) {
    if (self->m_links154) {
        s32 count = self->vf22();
        for (s32 i = 0; i < count; i++) {
            s32 from = self->m_links154[i].m_source0;
            if (from != -2) {
                if (from >= 0) {
                    self->vf28(i, source->vf26(from));
                } else {
                    const Mtx34 *parent;
                    if (self->m_links154[i].m_parent4 < 0) {
                        parent = &self->m_base84;
                    } else {
                        const Unk_NodeInfo_0039752C *nodes = self->m_res28->m_nodes70;
                        s32 id = nodes[i].m_id4;
                        parent = self->vf26(id);
                    }
                    Mtx34 local;
                    Mtx34* a_11 = &local;
                    CopyMtx_0039752C(a_11, sub_main_0017A428());
                    const Unk_NodePose_0039752C &pose = self->m_poses44[i];
                    {
                        const f32 *s = pose.m_scale4;
                        const Mtx34 &m = pose.m_mtx10;
                        local.m[0][3] = m.m[0][3];
                        local.m[1][3] = m.m[1][3];
                        local.m[2][3] = m.m[2][3];
                        local.m[0][0] = m.m[0][0] * s[0];
                        local.m[1][0] = m.m[1][0] * s[0];
                        local.m[2][0] = m.m[2][0] * s[0];
                        local.m[0][1] = m.m[0][1] * s[1];
                        local.m[1][1] = m.m[1][1] * s[1];
                        local.m[2][1] = m.m[2][1] * s[1];
                        local.m[0][2] = m.m[0][2] * s[2];
                        local.m[1][2] = m.m[1][2] * s[2];
                        local.m[2][2] = m.m[2][2] * s[2];
                    }
                    Mtx34 world;
                    if (parent) {
                        sub_00195BF8(&world, parent, &local);
                    } else {
                        {
                            Mtx34 *out = &world;
                            const Mtx34 *in = sub_main_0017A428();
    sub_001452B4(out, in);
                        }
                    }
                    self->vf28(i, &world);
                }
            }
        }
    }
}
