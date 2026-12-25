//@flags: fpreg
#include "types.h"
#include "DllSequence/Unk_DllSequence_Quat.h"

//! DllSequence:0x00001188 sub_DllSequence_00001188
extern "C" s32 sub_DllSequence_000001B0(s32, Unk_DllSequence_Quat *);
extern "C" s32 sub_DllSequence_000001B8(s32 a0, f32 a1);
extern "C" s32 sub_DllSequence_000001C0(s32, float);
extern "C" s32 sub_DllSequence_000001C8(s32, float);
extern "C" s32 sub_DllSequence_000001D0(s32, int);

extern "C" void sub_DllSequence_00001188(Unk_DllSequence_1188 *self)
{
    Unk_DllSequence_Quat q;
    q.x = self->m_rot[0];
    q.y = self->m_rot[1];
    q.z = self->m_rot[2];
    sub_DllSequence_000001B0(self->m_model->m_c, &q);
    sub_DllSequence_000001B8(self->m_model->m_c, self->m_38);
    sub_DllSequence_000001C0(self->m_model->m_c, self->m_3c);
    sub_DllSequence_000001C8(self->m_model->m_c, self->m_40);
    sub_DllSequence_000001D0(self->m_model->m_c, 1);
}
