//! DllStatus:0x00007A18 sub_DllStatus_00007A18
#include "types.h"
#include "DllStatus/StatusTopOps.h"

extern "C" Unk_DllStatus_vtable_000113BC_Callback sub_DllStatus_00007A18(StatusTopObj *self,
    Unk_DllStatus_vtable_000113BC_Callback next, int a, int b) {
    if (b) {
        next = data_DllStatus_00010000.m_top[7];
    } else if (a && self->m_88) {
        next = self->m_88;
    } else {
        self->m_88 = next;
    }
    return next;
}
