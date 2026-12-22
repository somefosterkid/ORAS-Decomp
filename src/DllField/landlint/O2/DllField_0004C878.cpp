//@flags: O2
//! DllField:0x0004C878 sub_DllField_0004C878
#include "types.h"
#include "DllField/sub_DllField_00000A38.h"
#include "DllField/sub_DllField_00000D90.h"
#include "proto/sub_DllField_000022B8.h"
#include "DllField/sub_DllField_0008C078.h"
#include "DllField/Unk_DllField_struct_0004C878.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;












extern "C" u16 sub_DllField_0004C878(s32 arg0, Unk_DllField_struct_0004C878 *arg1) {
    u8 *temp_r4_2;
    s32 found;
    u16 temp_r5;
    u16 var_r0;
    Unk_DllField_EffectSys48Holder *temp_r4;

    temp_r5 = (u16) arg1->m_4;
    temp_r4 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C;
    found = sub_DllField_000022B8(sub_DllField_0008C078(temp_r4->m_sys48), temp_r5);
    temp_r4_2 = (temp_r4->m_1c->m_0 + 78144);
    if (found != 0) {
        var_r0 = sub_DllField_00000D90();
        if ((u32) (var_r0 - 0x7A) <= 0xFU) {
            var_r0 = *sub_DllField_00000A38(temp_r4_2, (u16) (var_r0 + 0x3F00 + 0xA6));
        }
        return var_r0;
    }
    sub_DllField_00000330(0, 0, 0);
    return 0U;
}
