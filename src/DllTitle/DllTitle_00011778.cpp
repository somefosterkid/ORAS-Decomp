//! DllTitle:0x00011778 sub_DllTitle_00011778
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_00011778.h"
#include "DllTitle/Unk_DllTitle_struct_00011778_44.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_00000D2C_14.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_00000D2C_14_C.h"
#include "DllTitle/sub_DllTitle_00000270.h"
#include "DllTitle/sub_DllTitle_00000278.h"
#include "DllTitle/sub_DllTitle_00000280.h"
#include "DllTitle/sub_DllTitle_00000288.h"
#include "DllTitle/sub_DllTitle_00000290.h"
#include "DllTitle/sub_DllTitle_00000298.h"
#include "DllTitle/sub_DllTitle_000002A0.h"
#include "DllTitle/sub_DllTitle_000002A8.h"
#include "DllTitle/sub_DllTitle_00017474.h"
#include "DllTitle/sub_DllTitle_000002B0.h"
#include "DllTitle/sub_DllTitle_000002B8.h"

extern "C" s32 sub_DllTitle_00011778(Unk_DllTitle_struct_00011778 *self)
{
    f32 one = 1.0f;
    f32 alpha = 0.4f;
    if ((s32)(self->m_a0 + 0x1E) < (s32)self->m_98) {
        sub_DllTitle_00000270(self->m_60, 0);
        sub_DllTitle_00000270(self->m_64, 0);
        sub_DllTitle_00000278(self->m_60, self->m_98 - 1);
        sub_DllTitle_00000280(self->m_60, 0);
        sub_DllTitle_00000278(self->m_64, self->m_9c - 1);
        sub_DllTitle_00000280(self->m_64, 0);
        sub_DllTitle_00000270(self->m_60, 1);
        sub_DllTitle_00000270(self->m_64, 1);
    }
    self->m_a0 = self->m_98;
    sub_DllTitle_00000278(self->m_60, self->m_98);
    sub_DllTitle_00000280(self->m_60, 0);
    sub_DllTitle_00000278(self->m_64, self->m_9c);
    sub_DllTitle_00000280(self->m_64, 0);
    sub_DllTitle_00000288(self->m_5c);
    sub_DllTitle_00000290(self->m_48);
    sub_DllTitle_00000298(self->m_5c);
    sub_DllTitle_000002A0(self->m_48, 1, self->m_60->m_c->m_10);
    sub_DllTitle_000002A0(self->m_48, 2, self->m_64->m_c->m_10);
    sub_DllTitle_000002A8(self->m_48, 0, 1, 1);
    sub_DllTitle_00017474(self);
    sub_DllTitle_000002B0(self->m_44->m_14, alpha, one, 0.0f);
    sub_DllTitle_000002B8(self->m_44);
    self->m_98++;
    self->m_9c++;
    return 1;
}
