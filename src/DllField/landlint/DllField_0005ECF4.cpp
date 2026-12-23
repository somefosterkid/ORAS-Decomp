//! DllField:0x0005ECF4 sub_DllField_0005ECF4
#include "types.h"
#include "DllField/sub_DllField_00000B28.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_000031F8.h"
#include "DllField/sub_DllField_00003210.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "glob/Unk_data_DllField_00142288.h"
#include "glob/Unk_data_DllField_00142288_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;















#include "glob/Unk_data_DllField_00142288.h"
extern "C" Unk_data_DllField_00142288 data_DllField_00142288;
extern "C" s32 sub_DllField_0005ECF4(s32 arg0) {
    s32 temp_r0_2;
    Unk_DllField_C62E0_Src *temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 var_r4;
    Unk_DllField_EffectSys48Holder *temp_r4;
    Unk_data_DllField_00142288_4 *temp_r7;

    temp_r4 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C;
    sub_DllField_0008886C(temp_r4->m_sys48);
    if (data_DllField_00142288.m_4 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r7 = data_DllField_00142288.m_4;
    temp_r8 = temp_r4->m_1c->m_14;
    temp_r0 = sub_DllField_00000B28(temp_r8);
    var_r5 = 0;
    for (var_r4 = 0; var_r4 < temp_r0; var_r4 = var_r4 + 1) {
            if (sub_DllField_00000B38(sub_DllField_00000B30(temp_r8, var_r4), 2) == 0) {
                temp_r0_2 = temp_r7->m_7c;
                if (temp_r0_2 != 0) {
                    sub_DllField_000031F8(temp_r0_2, temp_r7->m_64[var_r5], 0);
                }
                var_r5 += 1;
            }
    }
    sub_DllField_00003210(arg0, 0xC);
    return 0;
}
