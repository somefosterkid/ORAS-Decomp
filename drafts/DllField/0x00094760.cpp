//@flags: fpregO2
//! DllField:0x00094760 sub_DllField_00094760
#include "types.h"
#include "DllField/Unk_DllField_struct_00094C64.h"

extern "C" Unk_DllField_00094C64_Owner *sub_DllField_00001048(void);

static inline void SetLimits(Unk_DllField_00094C64_Fade *fade, Unk_DllField_00094C64_Limits limits)
{
    if (limits.high < 0.0f) {
        limits.high = fade->m_20;
    }
    if (limits.high < 0.0f) {
        limits.high = fade->m_20;
    }
    Unk_DllField_00094C64_Range *range = &fade->m_28;
    range->m_8.low = limits.low;
    limits.low = limits.low > data_0057C578 ? limits.low : data_0057C578;
    range->m_8 = limits;
    if (limits.high > data_0057C57C) {
        limits.high = data_0057C57C;
    }
    range->m_8.high = limits.high;
    fade->m_10 = 1;
}

extern "C" s32 sub_DllField_00094760(u32 unused, const Unk_DllField_00094C64_RangeArg *arg)
{
    Unk_DllField_00094C64_Fade *fade = &sub_DllField_00001048()->m_c->m_48->m_100->m_13a0;
    SetLimits(fade, arg->m_4);
    return 0;
}
