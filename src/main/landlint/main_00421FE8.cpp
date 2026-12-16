//! 0x00421FE8 sub_main_00421FE8
#include "types.h"
#include "main/Unk_sub_main_00421FE8_temp_r0_0.h"
#include "main/Unk_sub_main_00421FE8_temp_r0.h"
#include "main/Unk_sub_main_00421FE8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_main_0018490C(...);
extern "C" u8 **sub_main_002A0BA0(...);


extern "C" s32 sub_main_00421FE8(Unk_sub_main_00421FE8_Arg0 *arg0) {
    Unk_sub_main_00421FE8_temp_r0 *temp_r0;
    Unk_sub_main_00421FE8_temp_r0 *var_r0;

    var_r0 = (Unk_sub_main_00421FE8_temp_r0 *)sub_main_0018490C(0x60);
    if (var_r0 != 0) {
        var_r0 = (Unk_sub_main_00421FE8_temp_r0 *)sub_main_002A0BA0();
    }
    arg0->m_130 = var_r0;
    if (var_r0->m_0->m_10(var_r0) != 0) {
        return 1;
    }
    temp_r0 = arg0->m_130;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_130 = 0;
    }
    return 0;
}
