//! DllTrialHouseResult:0x00001978 sub_DllTrialHouseResult_00001978
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_Tables.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000328.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000330.h"
extern "C" void sub_DllTrialHouseResult_00001978(Unk_DllTrialHouseResult_AnimOwner *arg0, s32 arg1, u32 arg2) {
    u32 arg2_c = arg2;
    Unk_main_struct_0034AE08 *temp_r0;
    s32 temp_r1;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    s32 *temp_r8;
    var_r4 = 0;
    s32 *p_data_DllTrialHouseResult_0000330C39 = data_DllTrialHouseResult_0000330C;
    temp_r8 = p_data_DllTrialHouseResult_0000330C39 + 3;
    if (arg1 != 0) {
        do {
            sub_DllTrialHouseResult_00000328(arg0->m_14, p_data_DllTrialHouseResult_0000330C39[var_r4], 0);
            var_r4 += 1;
        } while (var_r4 < 3U);
        var_r4_2 = 0;
        do {
            sub_DllTrialHouseResult_00000330(arg0->m_14, temp_r8[var_r4_2], 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 5U);
        return;
    }
    do {
        sub_DllTrialHouseResult_00000330(arg0->m_14, p_data_DllTrialHouseResult_0000330C39[var_r4], 0);
        var_r4 += 1;
    } while (var_r4 < 3U);
    var_r4_3 = 0;
    do {
        temp_r0 = arg0->m_14;
        temp_r1 = temp_r8[var_r4_3];
        if (var_r4_3 < arg2_c) {
            sub_DllTrialHouseResult_00000328(temp_r0, temp_r1, 1);
        } else {
            sub_DllTrialHouseResult_00000330(temp_r0, temp_r1, 0);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 5U);
}
