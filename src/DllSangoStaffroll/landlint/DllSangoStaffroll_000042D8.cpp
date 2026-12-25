//! DllSangoStaffroll:0x000042D8 sub_DllSangoStaffroll_000042D8
#include "types.h"
#include "nw/lyt/PaneConstruct.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_00006650.h"
#include "DllSangoStaffroll/Unk_SangoStaffroll_Demo.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001F0.h"

extern "C" s32 sub_DllSangoStaffroll_000042D8(Unk_DllSangoStaffroll_vtable_00006650 *self, s32 value, s32 value2) {
    self->m_84 = 0x78;
    if (value2 != 0) {
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    }
    self->m_7c = 2;
    self->SetStep(data_DllSangoStaffroll_00006008.m_steps[0]);
    self->m_24.m_upperPane->m_alpha = 0;
    self->m_24.m_lowerPane->m_alpha = 0;
    return 2;
}
