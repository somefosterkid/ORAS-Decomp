//! DllSangoZukan:0x0001B1F4 sub_DllSangoZukan_0001B1F4
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000500.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F8.h"

extern "C" void sub_DllSangoZukan_0001B1F4(Unk_DllSangoZukan_vtable_00030FAC *self) {
    void *temp_r7 = sub_DllSangoZukan_000004E0(self->m_link284->m_8);
    void *temp_r6 = sub_DllSangoZukan_000004F0(temp_r7, sub_DllSangoZukan_000004E8(self->m_link284->m_8, 0));
    void *temp_r5 = sub_DllSangoZukan_000004F0(temp_r7, sub_DllSangoZukan_000004E8(self->m_link284->m_8, 2));
    sub_DllSangoZukan_000004F0(temp_r7, sub_DllSangoZukan_000004E8(self->m_link284->m_8, 1));
    void *holder = self->m_2a4;
    if (holder != 0) {
        sub_DllSangoZukan_00000500(holder, self->m_link284->m_8, 0, temp_r6, temp_r5);
    }
    Unk_DllSangoZukan_flow_0000AC48_A0 *flow = self->m_330;
    if (flow != 0) {
        void *handle = flow->m_handle;
        if (handle != 0) {
            sub_DllSangoZukan_000004F8(handle, flow->m_2c);
        }
    }
}
