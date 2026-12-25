//@flags: fpreg
//! DllField:0x0009732C sub_DllField_0009732C
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/Unk_DllField_SeqArgs_000966F4.h"
#include "Unk_Time64.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/sub_DllField_00000860.h"
#include "DllField/sub_DllField_00002770.h"
#include "DllField/sub_DllField_00002E48.h"
#include "proto/_ZN25Unk_DllField_AA50Member08D1Ev.h"

extern "C" void sub_DllField_0009732C(Unk_DllField_SeqArgs_0009732C *args)
{
    FieldTrainerEyeWork *work = sub_DllField_000013E0(sub_DllField_00001048())->m_90;
    Unk_DllField_SeqData_0009732C *data = args->m_4;
    Unk_Time64 now;
    sub_DllField_00000860(&now);
    sub_DllField_00000808(&now);
    Unk_DllField_SeqStart_0009732C *start = args->m_0;
    s64 diff = sub_DllField_00002770(&now) - start->m_50;
    s32 elapsed = diff > 0xFFFF ? 0xFFFF : (s32)diff;
    sub_DllField_000028A0(work, args->m_c, (u16)data->m_1c);
    sub_DllField_000028A0(work, args->m_e, (u16)elapsed);
    if ((u8)data->m_1c != 0) {
        sub_DllField_00002E48(data->m_c, data->m_14);
    }
    if (data->m_14 != 0) {
        delete data->m_14;
        data->m_14 = 0;
    }
    _ZN25Unk_DllField_AA50Member08D1Ev(&now);
}
