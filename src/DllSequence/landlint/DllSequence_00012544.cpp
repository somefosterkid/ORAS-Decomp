//! DllSequence:0x00012544 sub_DllSequence_00012544
#include "types.h"
#include "MathTypes.h"
#include "DllSequence/Unk_DllSequence_vtable_000193D0.h"
#include "DllSequence/Unk_SeqAttach.h"
#include "DllSequence/sub_DllSequence_00000220.h"
extern "C" void sub_DllSequence_000008F8(Mtx33f *out, const Mtx34 *m);
extern "C" void sub_DllSequence_00000A30(Vec3 *out, const Mtx33f *m);
extern "C" void sub_DllSequence_00000B38(void *obj, f32 value);
extern "C" void sub_DllSequence_00012544(Unk_DllSequence_vtable_000193D0 *self)
{
    u32 *g_2c = &self->m_2c;  // needed for the match
    u32 * g_2c_in = g_2c;  // needed for the match
    Unk_SeqNodeModel *model = static_cast<Unk_SeqNodeModel *>(self->m_10[(*g_2c_in)].m_8);
    if (model != 0) {
        Mtx34 mtx;
        Vec3 rot;
        Mtx33f r;
        model->GetNodeMtx(model->FindNode(self->m_30), &mtx);
        Mtx33f * out2 = &r;  // needed for the match
        sub_DllSequence_000008F8(out2, &mtx);
        sub_DllSequence_00000A30(&rot, &r);
        sub_DllSequence_00000B38(self->m_c->m_170, self->m_44 - rot.x);
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
}
