//@flags: fpreg
#include "types.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6F4.h"

//! DllNuts:0x00005DC0 _ZN27Unk_DllNuts_vtable_0000E6F4D0Ev
Unk_DllNuts_vtable_0000E6F4::~Unk_DllNuts_vtable_0000E6F4()
{
    void* res = m_18->m_18;
    sub_00139404(res, m_c);
    sub_00372174(res, m_10);
    delete m_14;
}
