//! DllField:0x00051AA0 sub_DllField_00051AA0
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/Unk_DllField_SeqArgs_000966F4.h"

extern "C" void sub_DllField_00051AA0(Unk_DllField_SeqArgs_00051AA0 *args)
{
    FieldTrainerEyeWork *work = sub_DllField_000013E0(sub_DllField_00001048())->m_90;
    Unk_DllField_SeqData_00051AA0 *data = args->m_4;
    sub_DllField_000028A0(work, args->m_c, data->m_40);
    sub_DllField_000028A0(work, args->m_e, data->m_42);
    if (args->m_4 != 0) {
        sub_DllField_000002D8(args->m_4);
        args->m_4 = 0;
    }
}
