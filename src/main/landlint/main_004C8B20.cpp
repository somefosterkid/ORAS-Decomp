//! 0x004C8B20 sub_main_004C8B20
#include "types.h"
#include "main/Unk_sub_main_004C8B20_temp_r0.h"
#include "main/Unk_sub_main_004C8B20_Arg0.h"
#include "main/Unk_sub_main_004C8B20_temp_r0_2_8.h"
#include "main/Unk_sub_main_004C8B20_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_004C8B20(Unk_sub_main_004C8B20_Arg0 *arg0, u32 arg1) {
    f32 var_s0;
    Unk_sub_main_004C8B20_temp_r0 *temp_r0;
    Unk_sub_main_004C8B20_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_4;
    var_s0 = 0.0f;
    if ((u32) temp_r0->m_ac > arg1) {
        temp_r0_2 = (Unk_sub_main_004C8B20_temp_r0_2 *)((u8 *) (temp_r0->m_a8 + (arg1 * 0x2C)));
        if (temp_r0_2->m_0 != 0) {
            var_s0 = temp_r0_2->m_8->m_10;
        }
    }
    return var_s0;
}
