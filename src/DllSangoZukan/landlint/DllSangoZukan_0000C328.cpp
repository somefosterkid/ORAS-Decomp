//! DllSangoZukan:0x0000C328 sub_DllSangoZukan_0000C328
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DF8.h"
extern "C" s32 sub_DllSangoZukan_0000C328(Unk_DllSangoZukan_vtable_00030DF8* self, u32 key)
{
    self->m_4->m_bfc = 0;
    *self->m_10 = 0;
    if (key == 0) {
        *self->m_8 = 5;
        *self->m_c = 1;
    } else if (key == 1) {
        if (self->m_4->m_4c.m_0 == 0) {
            *self->m_8 = 1;
            *self->m_c = 0;
        } else {
            *self->m_8 = 5;
            *self->m_c = 1;
        }
    } else if (key == 0x18) {
        *self->m_10 = 1;
    } else if (key == 0x19) {
        *self->m_10 = 2;
    } else if (key == 0x25) {
        *self->m_8 = 2;
        *self->m_c = 0;
    } else if (key == 0x26) {
        *self->m_10 = 3;
    } else {
        self->m_4->m_bfc = 1;
    }
    return 0;
}
