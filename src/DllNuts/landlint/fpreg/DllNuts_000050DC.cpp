//@flags: fpreg
#include "types.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6D4.h"

//! DllNuts:0x000050DC _ZN27Unk_DllNuts_vtable_0000E6D4D0Ev
//! DllNuts:0x00005130 _ZN27Unk_DllNuts_vtable_0000E6D4D1Ev
Unk_DllNuts_vtable_0000E6D4::~Unk_DllNuts_vtable_0000E6D4()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_18);
    sub_00372174(res, m_14);
}
