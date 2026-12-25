//! DllTitle:0x00014E28 sub_DllTitle_00014E28
#include "Unk_TitleTask14E28.h"

static inline void SetState(Unk_TitleTask14E28 *self, s32 state)
{
    sub_DllTitle_00000180(self);
    self->m_0C = state;
    sub_DllTitle_00000188(self);
}

extern "C" s32 sub_DllTitle_00014E28(Unk_TitleTask14E28 *self, s32 a, s32 b)
{
    if (self->m_0C != 7) {
        if (!(static_cast<u8>(sub_DllTitle_0001CFA0(self->m_18->m_00, a, b)))) {
            sub_DllTitle_00012560(self);
            const s32 &k = 4;
            SetState(self, k);
            sub_DllTitle_000002D8(&self->m_20);
            while (self->m_0C == 4) {
                sub_DllTitle_000001E0(500000);
            }
        } else {
            s32 val = 7;
            SetState(self, val);
        }
    }
    return self->m_0C;
}
