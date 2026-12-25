//! DllShinkaDemo:0x00001FE8 sub_DllShinkaDemo_00001FE8
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_Work.h"
#include "proto/sub_DllShinkaDemo_00000610.h"
static __forceinline Unk_DllShinkaDemo_Next Next(const Unk_DllShinkaDemo_Func &f) {
    Unk_DllShinkaDemo_Next n;
    n.m_0 = 0;
    n.m_4 = f;
    return n;
}
extern "C" void sub_DllShinkaDemo_00001FE8(Unk_DllShinkaDemo_struct_00001BEC *self)
{
    if (self->m_10 == 0 && ((self->m_14 & 1) == 0 || self->m_14 == 0)) {
        sub_DllShinkaDemo_00000610(0, 0, 0);
    }
    self->m_next = Next(data_DllShinkaDemo_00004008);
}
