//! DllStatus:0x0000A734 sub_DllStatus_0000A734
#include "types.h"
#include "DllStatus/StatusTopOps.h"
#include "DllStatus/sub_DllStatus_00000AA0.h"
#include "DllStatus/sub_DllStatus_00000AA8.h"
extern "C" u32 sub_DllStatus_0000A734(Unk_DllStatus_vtable_000113BC *self)
{
    if (self->m_90 == 0) {
        sub_DllStatus_00000AA0(2, 2);
        self->m_90 += 1;
        return 0;
    }
    if (self->m_90 != 1) {
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    }
    if (sub_DllStatus_00000AA8() != 0) {
        int key = sub_DllStatus_00000330(self->m_78, 2);
        StatusSetState(self, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[5], 0, key));
    }
    return 0;
}
