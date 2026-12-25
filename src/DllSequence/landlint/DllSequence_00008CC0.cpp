//! DllSequence:0x00008CC0 sub_DllSequence_00008CC0
#include "types.h"
#include "DllSequence/Unk_DllSequence_AnimCmd.h"

extern "C" void sub_DllSequence_00008CC0(Unk_DllSequence_AnimCmd *self)
{
    Unk_DllSequence_AnimModel *model = self->m_10[self->m_18].m_8;
    model->vf66(self->m_c->m_8, self->m_40, 0, self->m_34, -2, 1);
    model->vf64(self->m_38, self->m_34);
    if (self->m_c->m_80 != 0) {
        model->SetSpeed(self->m_34, 0.0f);
        if (self->m_1c == self->m_20) {
            self->m_20 = (s32)model->GetLength(self->m_34) + self->m_1c;
        }
        return;
    }
    model->SetSpeed(self->m_34, 1.0f);
}
