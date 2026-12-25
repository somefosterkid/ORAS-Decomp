//! DllNuts:0x000012D0 sub_DllNuts_000012D0
#include "types.h"
#include "DllNuts/Unk_DllNuts_Row7780.h"
#include "DllNuts/sub_DllNuts_00000228.h"
#include "proto/sub_DllNuts_00000230.h"
#include "DllNuts/sub_DllNuts_000001E8.h"
#include "DllNuts/sub_DllNuts_00000238.h"
#include "DllNuts/sub_DllNuts_00000240.h"
#include "DllNuts/sub_DllNuts_00000210.h"

extern "C" void sub_DllNuts_000012D0(Unk_DllNuts_Row7780_Part1C *self, u32 value, s32 index) {
    if (value != 0 && value % 10 == 0 && self->m_18 != value) {
        Unk_DllNuts_Row7780_Work *work = self->m_14;
        sub_DllNuts_00000228(&self->m_4, self->m_c, work->m_44, work->m_48, data_DllNuts_0000CFFC[index], 0xE, value, 4, 0, 1, 1);
        sub_DllNuts_00000230(&self->m_4, self->m_c, 7);
        sub_DllNuts_00000230(&self->m_4, self->m_c, data_DllNuts_0000CFFC[index]);
        sub_DllNuts_000001E8(&self->m_4, self->m_c, 1, 0, 1);
        self->m_18 = value;
    }
    if (index != -1) {
        if (sub_DllNuts_00000238(&self->m_4, self->m_c, 1) != 0) {
            sub_DllNuts_00000240(&self->m_4, self->m_c, 7);
            sub_DllNuts_00000240(&self->m_4, self->m_c, data_DllNuts_0000CFFC[index]);
            sub_DllNuts_00000210(&self->m_4, self->m_c, 1);
        }
    }
}
