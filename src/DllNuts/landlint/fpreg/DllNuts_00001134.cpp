//@flags: fpreg
//! DllNuts:0x00001134 _ZN27Unk_DllNuts_vtable_0000E684D0Ev
#include "types.h"
#include <new>
#include "DllNuts/Unk_DllNuts_vtable_0000E684.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
//! DllNuts:0x0000117C _ZN27Unk_DllNuts_vtable_0000E684D1Ev
Unk_DllNuts_vtable_0000E684::~Unk_DllNuts_vtable_0000E684()
{
    void* res = m_14->m_18;
    sub_00139404(res, m_c);
    sub_00372174(res, m_10);
}
