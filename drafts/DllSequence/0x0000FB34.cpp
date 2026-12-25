//@flags: fpreg
//! DllSequence:0x0000FB34 sub_DllSequence_0000FB34
#include "types.h"
#include "DllSequence/Unk_Seq_0000FB34.h"

extern "C" void sub_DllSequence_00000220(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllSequence_000007B0(Unk_FB34_Target *obj, const Unk_FB34_Vec3 *v);
extern "C" void sub_DllSequence_00000830(Unk_FB34_Target *obj, const Unk_FB34_Vec3 *v);
extern "C" void sub_DllSequence_00000840(void *obj, const char *name, Unk_FB34_Vec3 *out);
extern "C" void sub_DllSequence_00000848(void *obj, const char *name, Unk_FB34_Vec3 *out);
extern "C" void sub_DllSequence_000008F8(Unk_FB34_Mtx33 *out, const Unk_FB34_Mtx34 *m);

static __forceinline void SetRotateKept(Unk_FB34_Xform &x, f32 m00, const Unk_FB34_Mtx33 &r)
{
    x.m_0.m[0][0] = m00;
    x.m_0.m[1][0] = r.m[1][0];
    x.m_0.m[2][0] = r.m[2][0];
    x.m_0.m[0][1] = r.m[0][1];
    x.m_0.m[1][1] = r.m[1][1];
    x.m_0.m[2][1] = r.m[2][1];
    x.m_0.m[0][2] = r.m[0][2];
    x.m_0.m[1][2] = r.m[1][2];
    x.m_0.m[2][2] = r.m[2][2];
    x.m_3c |= 0x800;
}
extern "C" void sub_DllSequence_0000FB34(Unk_FB34_Self *self)
{
    f32 m00;
    Unk_FB34_Target *target = self->m_10[self->m_18].m_10;
    if (target != 0) {
        if (self->m_10[self->m_2c].m_8 != 0) {
            Unk_FB34_Model *model = self->m_10[self->m_2c].m_8;
            Unk_FB34_Mtx34 mtx;
            model->v19(model->v17(self->m_30), &mtx);
            if (self->m_44 != 0) {
                Unk_FB34_Mtx33 rot;
                Unk_FB34_Mtx33 * arg1_0 = &rot;
                sub_DllSequence_000008F8(arg1_0, &mtx);
                Unk_FB34_Node *node = target->v0A();
                m00 = rot.m[0][0];
                SetRotateKept(node->m_4c, m00, rot);
                {
                    Unk_FB34_Xform &x = target->m_34;
                    x.m_0.m[0][0] = m00;
                    x.m_0.m[1][0] = rot.m[1][0];
                    x.m_0.m[2][0] = rot.m[2][0];
                    x.m_0.m[0][1] = rot.m[0][1];
                    x.m_0.m[1][1] = rot.m[1][1];
                    x.m_0.m[2][1] = rot.m[2][1];
                    x.m_0.m[0][2] = rot.m[0][2];
                    x.m_0.m[1][2] = rot.m[1][2];
                    x.m_0.m[2][2] = rot.m[2][2];
                    x.m_3c |= 0x800;
                }
            }
            Unk_FB34_Vec3 pos;
            pos.Set(mtx.m[0][3], mtx.m[1][3], mtx.m[2][3]);
            sub_DllSequence_00000830(target, &pos);
        } else if (self->m_10[self->m_2c].m_0 != 0) {
            void *obj = self->m_10[self->m_2c].m_0;
            Unk_FB34_Vec3 pos;
            Unk_FB34_Vec3 rot;
            sub_DllSequence_00000840(obj, self->m_30, &pos);
            sub_DllSequence_00000848(obj, self->m_30, &rot);
            sub_DllSequence_00000830(target, &pos);
            sub_DllSequence_000007B0(target, &rot);
        } else if (self->m_10[self->m_2c].m_c != 0) {
            Unk_FB34_Actor *actor = self->m_10[self->m_2c].m_c;
            {
                Unk_FB34_Vec3 v = actor->m_228;
                sub_DllSequence_00000830(target, &v);
            }
            {
                Unk_FB34_Vec3 v = actor->m_240;
                sub_DllSequence_000007B0(target, &v);
            }
        } else {
            sub_DllSequence_00000220(0, 0, 0);
        }
    }
}
