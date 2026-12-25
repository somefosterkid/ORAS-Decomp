//@flags: fpregO2
//! DllSangoStaffroll:0x00003AA8 sub_DllSangoStaffroll_00003AA8
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_this.h"
#include "DllSangoStaffroll/StaffrollTimers.h"

static inline bool IsUnder(f32 a, f32 b)
{
    return a < b;
}
extern "C" s32 sub_DllSangoStaffroll_00003AA8(Unk_DllSangoStaffroll_this *arg0, Unk_StaffrollWait *arg1) {
    f32 temp_s0;

    temp_s0 = arg0->m_80 + 1.0f;
    arg0->m_80 = temp_s0;
    if (IsUnder(temp_s0, (f32) arg1->m_8)) return 0;
    arg0->m_80 = 0.0f;
    return 1;
}
