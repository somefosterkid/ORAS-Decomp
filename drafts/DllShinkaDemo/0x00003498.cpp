//@flags: O2
//! DllShinkaDemo:0x00003498 sub_DllShinkaDemo_00003498
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_Work.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00002228.h"
static __forceinline void SetState(Unk_DllShinkaDemo_struct_00001BEC *self, Unk_DllShinkaDemo_Func state)
{
    self->m_8 = 0;
    self->m_func10 = state;
}
extern "C" void sub_DllShinkaDemo_00003498(Unk_DllShinkaDemo_struct_00001BEC *self)
{
    if (self->m_8 == 0) {
        sub_DllShinkaDemo_00002228(self, data_DllShinkaDemo_00004000.m_88, data_DllShinkaDemo_00004000.m_8c);
        self->m_8++;
    } else if (self->m_8 == 1) {
        if (self->m_3a == 4) {
            SetState(self, data_DllShinkaDemo_00004000.m_f58);
        } else {
            SetState(self, data_DllShinkaDemo_00004000.m_f80);
        }
    }
}
