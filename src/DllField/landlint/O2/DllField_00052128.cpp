//@flags: O2
//! DllField:0x00052128 sub_DllField_00052128
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"

extern "C" int sub_DllField_00002958(Unk_DllField_EffectPark *park, int a1);
extern "C" int sub_DllField_0007E924(FieldCmdsBEntTable *table, int idx);
extern "C" void sub_DllField_0007E99C(FieldCmdsBEntTable *table, u32 idx);

static u32 sub_DllField_00052128_body(void)
{
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    u32 first = 0;
    FieldCmdsBEntTable *table = work->m_sys0C->m_sys48->m_19c;
    sub_DllField_0007E99C(sub_DllField_00001048()->m_sys0C->m_sys48->m_19c, first);
    if (sub_DllField_0007E924(table, 1) != 0) {
        sub_DllField_00002958(work->m_park1C, 1);
    }
    return 0;
}

extern "C" u32 sub_DllField_00052128(void)
{
    return sub_DllField_00052128_body();
}
