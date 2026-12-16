//! DllUSAreaBridge:0x00000C20 sub_DllUSAreaBridge_00000C20
#include "types.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_000001A0.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_00000200.h"
#include "DllUSAreaBridge/Unk_sub_DllUSAreaBridge_00000C20_temp_r0.h"
#include "DllUSAreaBridge/Unk_sub_DllUSAreaBridge_00000C20_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern s32 data_DllUSAreaBridge_0000301D;

extern "C" void sub_DllUSAreaBridge_00000C20(Unk_sub_DllUSAreaBridge_00000C20_Arg0 *arg0) {
    Unk_sub_DllUSAreaBridge_00000C20_Arg0 *arg0_c = arg0;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r6;
    s32 var_r0;
    Unk_sub_DllUSAreaBridge_00000C20_temp_r0 *temp_r0;

    temp_r0 = arg0_c->m_4;
    temp_r6 = temp_r0->m_4;
    temp_r5 = temp_r0->m_10;
    temp_r5_c = temp_r5;
    var_r0 = sub_DllUSAreaBridge_000001A0(0x40, temp_r6);
    if (var_r0 != 0) {
        var_r0 = sub_DllUSAreaBridge_00000200(var_r0, temp_r6, temp_r5_c, 0x16, &data_DllUSAreaBridge_0000301D, 8);
    }
    arg0_c->m_8 = var_r0;
}
