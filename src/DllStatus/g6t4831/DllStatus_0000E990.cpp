//! DllStatus:0x0000E990 sub_DllStatus_0000E990
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_00011310.h"
#include "DllStatus/Unk_DllStatus_E990_Arg2.h"
#include "proto/sub_DllStatus_00000900.h"
#include "proto/sub_DllStatus_00000908.h"
extern "C" void sub_DllStatus_0000E990(Unk_DllStatus_vtable_00011344 *base, u32, Unk_DllStatus_E990_Arg2 *arg)
{
    Unk_DllStatus_vtable_00011310 &self = static_cast<Unk_DllStatus_vtable_00011310 &>(*base);
    Unk_DllStatus_Obj1DC *obj = arg->m_1dc;
    sub_DllStatus_00000900(self.m_58, obj, 0);
    sub_DllStatus_00000908(self.m_58, obj, 1);
}
