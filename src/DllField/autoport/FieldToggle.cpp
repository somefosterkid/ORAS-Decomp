#include "types.h"
#include "DllField/FieldToggle.h"

extern "C" void sub_DllField_0006B65C();

//! DllField:0x000CE374 sub_DllField_000CE374
extern "C" void sub_DllField_000CE374(FieldToggle *f, s32 v)
{
    if (v == 0 && f->m_unk48 != 0) {
        sub_DllField_0006B65C();
    }
    f->m_unka6 = (u8)v;
}
