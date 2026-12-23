//@flags: fpreg
// element arrays of 0x4C-byte records: destroy loops (g6t1213)
#include "DllField/Unk_DllField_ElemArray1768.h"

//! DllField:0x0002B830 sub_DllField_0002B830

extern "C" void sub_DllField_0002B830(Unk_DllField_ElemArrays2B830 *self)
{
    if (self->m_00 != 0) {
        for (u32 i = 0; i < self->m_count; i++) {
            sub_DllField_00001768(&self->m_elems[i], 1);
        }
        sub_DllField_00001760(self->m_elems, sub_00374EE0);
        self->m_elems = 0;
        sub_DllField_00001760(self->m_00, sub_0039E1B8);
        self->m_00 = 0;
    }
}

//! DllField:0x0002B8C0 sub_DllField_0002B8C0

extern "C" Unk_DllField_ElemArrays2B830 *sub_DllField_0002B8C0(Unk_DllField_ElemArrays2B830 *self)
{
    if (self->m_00 != 0) {
        for (u32 i = 0; i < self->m_count; i++) {
            sub_DllField_00001768(&self->m_elems[i], 1);
        }
        sub_DllField_00001760(self->m_elems, sub_00374EE0);
        self->m_elems = 0;
        sub_DllField_00001760(self->m_00, sub_0039E1B8);
        self->m_00 = 0;
    }
    return self;
}

//! DllField:0x000A1694 sub_DllField_000A1694

extern "C" void sub_DllField_000A1694(Unk_DllField_ElemArrayA1694 *self)
{
    if (self->m_elems != 0) {
        for (u32 i = 0; i < self->m_count; i++) {
            sub_DllField_00001768(&self->m_elems[i], 1);
        }
        if (self->m_elems != 0) {
            sub_DllField_00001760(self->m_elems, sub_00374EE0);
            self->m_elems = 0;
        }
        self->m_count = 0;
    }
}

//! DllField:0x000A171C sub_DllField_000A171C

extern "C" Unk_DllField_ElemArrayA1694 *sub_DllField_000A171C(Unk_DllField_ElemArrayA1694 *self)
{
    if (self->m_elems != 0) {
        for (u32 i = 0; i < self->m_count; i++) {
            sub_DllField_00001768(&self->m_elems[i], 1);
        }
        if (self->m_elems != 0) {
            sub_DllField_00001760(self->m_elems, sub_00374EE0);
            self->m_elems = 0;
        }
        self->m_count = 0;
    }
    return self;
}
