//@flags: fpregO2
//! DllField:0x00097290 sub_DllField_00097290
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/Unk_DllField_SeqArgs_000966F4.h"

extern "C" void sub_DllField_00097290(Unk_DllField_SeqArgs_00097290 *args)
{
    FieldTrainerEyeWork *work = sub_DllField_000013E0(sub_DllField_00001048())->m_90;
    Unk_DllField_SeqData_00097290 *data = args->m_4;
    s8 value = 0;
    u32 i = 0;
    for (;;) {
        if (data->m_6[i] != -1) {
            value = data->m_6[i];
        } else {
            i += 1;
            if (i < 6U) {
                continue;
            }
        }
        u8 kind = data->m_0;
        if ((kind != 0) && (kind != 1) && (kind != 5)) {
        } else {
            value = 6;
        }
        sub_DllField_000028A0(work, args->m_c, (u16)value);
        if (args->m_8 != 0) {
            sub_DllField_000002D8(args->m_8);
            args->m_8 = 0;
        }
        if (args->m_4 != 0) {
            sub_DllField_000002D8(args->m_4);
            args->m_4 = 0;
        }
        break;
    }
}
