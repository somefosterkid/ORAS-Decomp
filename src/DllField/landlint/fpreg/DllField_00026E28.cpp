//@flags: fpreg
//! DllField:0x00026E28 sub_DllField_00026E28
#include "types.h"
#include "DllField/FieldBatch26A74.h"

extern "C" s32 sub_DllField_00026E28(FieldBasePc26E28 *self, s32 kind, u32 value, s32 a3)
{
    if (self->m_0->m_9 == 0) {
        FieldBasePcData *data = self->m_4->m_60->m_1c->m_1e4;
        FieldBasePcProc *proc = new (self->m_c) FieldBasePcProc(self->m_4, kind, value, a3, data->m_15);
        sub_DllField_0008A3D8(proc, data->m_14);
        sub_DllField_00000570(self->m_0)->m_20 = 1;
        {  // needed for the match
            s8 *flag = &self->m_14;
            *flag = 1;
        }
        if (sub_DllField_00000578(self->m_0, proc) != 0) {
            return 1;
        }
    }
    return 0;
}
