//! DllSangoZukan:0x000144C4 sub_DllSangoZukan_000144C4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/sub_DllSangoZukan_0002A0FC.h"

extern "C" void sub_DllSangoZukan_000144C4(Unk_DllSangoZukan_Flow140FC *self) {
    sub_DllSangoZukan_0002A0FC(self->m_18->m_3C, &self->m_13C[self->m_5EC].m_4, &self->m_4C);
    Unk_ZukanLinkEntry &entry = self->m_18->m_68[self->m_18->m_BD0];
    entry.m_form = self->m_4C.m_2;
    entry.m_sex = self->m_4C.m_3;
    entry.m_flag8 = self->m_4C.m_4;
    entry.m_flag9 = self->m_7A != 0;
    entry.m_flag10 = self->m_7C != 0;
    entry.m_flag11 = self->m_7E;
}
