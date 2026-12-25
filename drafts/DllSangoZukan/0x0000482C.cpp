//! DllSangoZukan:0x0000482C sub_DllSangoZukan_0000482C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0000482C.h"

extern "C" const s32 data_DllSangoZukan_0002FB78[];

extern "C" void sub_DllSangoZukan_0000482C(Unk_DllSangoZukan_struct_0000482C *self)
{
    typedef Unk_DllSangoZukan_Rec_0000482C Rec;
    self->m_7c[0] = Rec(0, 0, 0, 5);
    self->m_7c[1] = Rec(0x32, 0x32, 0, data_DllSangoZukan_0002FB78[self->m_18->m_34->m_e0]);
    self->m_7c[2] = Rec(0x12, 0x12, 0, 0x11);
    Unk_DllSangoZukan_struct_0000482C * self_in = self;
    self_in->m_7c[3] = Rec(0x12, 0x12, 0, 0x11);
    self->m_7c[4] = Rec(10, 10, 0, 9);
    self->m_7c[5] = Rec(0xe, 0xe, 0, 0xd);
    self->m_7c[6] = Rec(2, 2, 0, 1);
    self->m_7c[7] = Rec(2, 2, 0, 1);
}
