//@flags: fpreg
//! DllField:0x000970C0 sub_DllField_000970C0
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/Unk_DllField_SeqArgs_000966F4.h"
#include "DllField/sub_DllField_00004860.h"

extern "C" void sub_DllField_000970C0(Unk_DllField_SeqArgs_000970C0 *args)
{
    FieldTrainerEyeWork *m = sub_DllField_000013E0(sub_DllField_00001048())->m_90;
    Unk_DllField_SeqData_000970C0 *d = args->m_4;
    u16 a = d->m_0; u16 b = d->m_1; u16 c = d->m_2;
    sub_DllField_000028A0(m, args->m_c, a);
    sub_DllField_000028A0(m, args->m_e, b);
    sub_DllField_000028A0(m, args->m_10, c);
    sub_DllField_000028A0(m, args->m_12, sub_DllField_00004860((u16)c));
    Unk_DllField_SeqData_000970C0 *q = args->m_4;
    if (q != 0) {
        sub_DllField_000002D8(q);
        args->m_4 = 0;
    }
}
