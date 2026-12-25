//! DllField:0x000966F4 sub_DllField_000966F4
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/Unk_DllField_SeqArgs_000966F4.h"

extern "C" void sub_DllField_000966F4(Unk_DllField_SeqArgs_000966F4 *args)
{
    FieldTrainerEyeWork *work = sub_DllField_000013E0(sub_DllField_00001048())->m_90;
    Unk_DllField_SeqData_000966F4 *data = args->m_4;
    u8 kind = data->m_0;
    int value = data->m_1;
    if ((kind != 0) && (kind != 1) && (kind != 5)) {
    } else {
        value = 6;
    }
    int value_t = value;
    sub_DllField_000028A0(work, args->m_c, (u16)value_t);
    if (args->m_8 != 0) {
        sub_DllField_000002D8(args->m_8);
        args->m_8 = 0;
    }
    if (args->m_4 != 0) {
        sub_DllField_000002D8(args->m_4);
        args->m_4 = 0;
    }
}
