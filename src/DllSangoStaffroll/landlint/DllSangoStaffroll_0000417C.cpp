//! DllSangoStaffroll:0x0000417C sub_DllSangoStaffroll_0000417C
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_Roll_00004780.h"
extern "C" void sub_DllSangoStaffroll_000001F0(s32 a, s32 b, s32 c);
extern const Unk_DllSangoStaffroll_Roll_00004780::Func data_00006008;
extern "C" s32 sub_DllSangoStaffroll_0000417C(Unk_DllSangoStaffroll_Roll_00004780 *self, u32 unused, s32 fade) {
    self->m_84 = 0x78;
    if (fade != 0) {
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    }
    self->m_7c = true;
    self->SetFunc(data_00006008);
    return 2;
}
