//@flags: O2
//! DllShinkaDemo:0x000029E0 sub_DllShinkaDemo_000029E0
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_Work.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000510.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00002038.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00002228.h"

extern "C" void sub_DllShinkaDemo_000029E0(Unk_DllShinkaDemo_struct_00001BEC *self, Unk_DllShinkaDemo_Work *work)
{
    u32 uVar2;
    Unk_DllShinkaDemo_States *d;
    u32 uVar4;
    Unk_DllShinkaDemo_Work *work_in = work;
    d = &data_DllShinkaDemo_00004000;
    if (self->m_8 == 0) {
        sub_DllShinkaDemo_00002038(work_in, 0);
        sub_DllShinkaDemo_00002228(self, d->m_10, d->m_14);
        self->m_8 = self->m_8 + 1;
        return;
    }
    if (self->m_8 != 1) {
        if (self->m_8 == 2) {
            uVar2 = d->m_18;
            uVar4 = d->m_1c;
            self->m_8 = 0;
            self->m_10 = uVar2;
            self->m_14 = uVar4;
        }
        return;
    }
    {
        Unk_DllShinkaDemo_Scene **scene = work_in->m_8;
        s32 kept = 0;
        sub_DllShinkaDemo_00000510((*scene)->m_18, kept, work_in->m_28);
    }
    self->m_8 = self->m_8 + 1;
}
