//@flags: fpreg
//! DllSequence:0x0000D334 sub_DllSequence_0000D334
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqAttach.h"

extern "C" void sub_DllSequence_000008F8(Mtx33f *out, const Mtx34 *m);
extern "C" s32 sub_DllSequence_00000520(void *a0, void *a1);
extern "C" s32 sub_DllSequence_000004B0(void *a0, void *a1);
extern "C" void sub_DllSequence_00000840(Unk_SeqPosSource *pos, const char *name, Vec3 *out);
extern "C" void sub_DllSequence_00000848(Unk_SeqPosSource *pos, const char *name, Vec3 *out);
extern "C" void sub_DllSequence_00000220(s32 a0, s32 a1, s32 a2);

static __forceinline void Call1(Mtx33f * const &a0, const Mtx34 * const &a1) { sub_DllSequence_000008F8(a0, a1); }
extern "C" void sub_DllSequence_0000D334(Unk_SeqAttachCmd *self)
{
    Unk_SeqNodeModel *src = self->m_10->m_entries[self->m_2C].m_08;
    Unk_SeqNodeModel *dst = self->m_10->m_entries[self->m_18].m_08;
    if (src) {
        Mtx34 mtx;
        {
            Mtx33f rot;
            src->GetNodeMtx(src->FindNode(self->m_30), &mtx);
            Call1(&rot, &mtx);
            dst->m_100.m[0][0] = rot.m[0][0];
            dst->m_100.m[0][1] = rot.m[0][1];
            dst->m_100.m[0][2] = rot.m[0][2];
            dst->m_100.m[0][3] = 0.0f;
            dst->m_100.m[1][0] = rot.m[1][0];
            dst->m_100.m[1][1] = rot.m[1][1];
            dst->m_100.m[1][2] = rot.m[1][2];
            dst->m_100.m[1][3] = 0.0f;
            dst->m_100.m[2][0] = rot.m[2][0];
            dst->m_100.m[2][1] = rot.m[2][1];
            dst->m_100.m[2][2] = rot.m[2][2];
        }
        dst->m_100.m[2][3] = 0.0f;
        dst->m_E4 &= ~4;
        Vec3Init t(mtx.m[0][3], mtx.m[1][3], mtx.m[2][3]);
        sub_DllSequence_00000520(dst, &t);
        return;
    }
    Unk_SeqPosSource *pos = self->m_10->m_entries[self->m_2C].m_00;
    if (pos) {
        Vec3 b;
        Vec3 a;
        sub_DllSequence_00000840(pos, self->m_30, &a);
        sub_DllSequence_00000848(pos, self->m_30, &b);
        Vec3 *a_at = &a;
        sub_DllSequence_00000520(dst, a_at);
        sub_DllSequence_000004B0(dst, &b);
        return;
    }
    Unk_SeqModelList *list = self->m_10->m_entries[self->m_2C].m_04;
    if (list) {
        for (s32 i = 0; i < 13; i++) {
            Unk_SeqNodeModel *model = list->GetModel((s16)self->m_2C);
            if (model) {
                s32 node = model->FindNode(self->m_30);
                if (node != -1) {
                    Mtx34 mtx;
                    model->GetNodeMtx(node, &mtx);
                    dst->SetNodeMtx(model->FindNode("Origin"), &mtx);
                    return;
                }
            }
        }
        return;
    }
    Unk_SeqPointObj *point = self->m_10->m_entries[self->m_2C].m_0C;
    if (point) {
        Vec3 v = point->m_228;
        sub_DllSequence_00000520(dst, &v);
        v = point->m_240;
        sub_DllSequence_000004B0(dst, &v);
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
}
