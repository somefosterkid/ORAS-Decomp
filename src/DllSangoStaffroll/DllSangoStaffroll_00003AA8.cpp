//@flags: fpregO2
//! DllSangoStaffroll:0x00003AA8 sub_DllSangoStaffroll_00003AA8
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_this.h"
#include "DllSangoStaffroll/StaffrollTimers.h"

static inline bool IsUnder(f32 a, f32 b)
{
    return a < b;
}
extern "C" s32 sub_DllSangoStaffroll_00003AA8(Unk_DllSangoStaffroll_this *object, Unk_StaffrollWait *staffrollWait) {
    f32 value;

    value = object->m_80 + 1.0f;
    object->m_80 = value;
    if (IsUnder(value, (f32) staffrollWait->m_8)) return 0;
    object->m_80 = 0.0f;
    return 1;
}
