//@flags: fpreg
//! DllNuts:0x00002940 _ZN27Unk_DllNuts_vtable_0000E6B4D0Ev
#include "types.h"
#include <new>
#include "DllNuts/Unk_DllNuts_vtable_0000E6B4.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
//! DllNuts:0x00002988 _ZN27Unk_DllNuts_vtable_0000E6B4D1Ev
Unk_DllNuts_vtable_0000E6B4::~Unk_DllNuts_vtable_0000E6B4()
{
    void* res = m_14->m_18;
    sub_00139404(res, m_c);
    sub_00372174(res, m_10);
}
