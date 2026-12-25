//@flags: fpreg
//! DllField:0x00026EE0 sub_DllField_00026EE0
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/FieldMonMessage.h"

extern "C" s32 sub_DllField_00026EE0(FieldBasePc26E28 *self)
{
    if (self->m_0->m_9 == 0) {
        s32 kind = 2;
        FieldBasePcData *data = self->m_4->m_60->m_1c->m_1e4;
        u32 value = data->m_4;
        s8 flag = data->m_10;
        switch (data->m_0) {
        case 3:
            kind = 3;
            break;
        case 1:
            kind = 1;
            break;
        case 4:
            kind = 4;
            break;
        case 5:
            kind = 5;
            break;
        case 6:
            kind = 6;
            break;
        case 7:
            kind = 7;
            break;
        case 8:
            kind = 0;
            break;
        case 9:
            kind = 8;
            break;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        case 0:
        case 2:
            break;
        }
        FieldBasePcProc *proc = new (self->m_c) FieldBasePcProc(self->m_4, kind, value, flag, data->m_15);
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
