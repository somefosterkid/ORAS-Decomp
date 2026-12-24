//! DllStatus:0x000070C4 sub_DllStatus_000070C4
#include "Unk_StatusPage70C4.h"

//! DllStatus:0x000070C4 sub_DllStatus_000070C4
extern "C" void sub_DllStatus_000070C4(Unk_StatusPage70C4 *self)
{
    Unk_Info70C4 *info = self->m_58;
    u32 value = self->m_74.m_04;
    if (info->m_50) {
        sub_DllStatus_00000798(value, info->m_44);
    }
    u32 a_75 = self->m_74.m_04;
    sub_DllStatus_000071F8(self->m_5C, a_75);
    Unk_Bound70C4 bound = self->m_74;
    u8 v_7C = self->m_7C;
    (bound.m_00->*bound.m_00->m_30)(v_7C, bound.m_04);
    sub_DllStatus_0000713C(self->m_64, self->m_74.m_04);
}
