//! DllStatus:0x000078A0 sub_DllStatus_000078A0
// twin of DllStatus:0x0000795C sub_DllStatus_0000795C (tools/g6/twinxfer.py, distance 0)
#include "DllStatus/StatusCbHolder.h"

extern "C" void sub_DllStatus_000078A0(StatusCbHolder *self)
{
    StatusCbHolder *self_s = self;
    if (self->m_callback) {
        if ((self->*(self->m_callback))()) {
            self->m_callback = data_DllStatus_000100A8;
        }
    }
    if (self_s->m_gate == 0 || sub_DllStatus_000007E8()) {
        StatusCbChild *child = self_s->m_child;
        sub_DllStatus_000007D8(child->m_res18);
        sub_DllStatus_000007F0(child->m_res1C);
        sub_DllStatus_00000200(child, 0);
        sub_DllStatus_000002B8();
        sub_DllStatus_000002C0(child->m_res98);
    }
}