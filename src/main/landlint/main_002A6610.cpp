//! 0x002A6610 sub_main_002A6610
#include "types.h"
#include "main/Unk_sub_main_002A6610_temp_r0_2.h"
#include "main/Unk_sub_main_002A6610_temp_r0.h"
#include "main/Unk_sub_main_002A6610_temp_r0_4.h"
#include "main/Unk_sub_main_002A6610_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);


extern s32 data_0066AB78;

extern "C" s32 sub_main_002A6610(void) {
    s32 var_r4;
    Unk_sub_main_002A6610_temp_r0 *temp_r0;
    Unk_sub_main_002A6610_temp_r0_2 *temp_r0_2;
    Unk_sub_main_002A6610_temp_r0_3 *temp_r0_3;
    Unk_sub_main_002A6610_temp_r0_4 *temp_r0_4;

    var_r4 = 0;
    if (*(u8 *)0x6124F1 != 0) {
        temp_r0 = (Unk_sub_main_002A6610_temp_r0 *)sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
        if (temp_r0 != 0) {
            temp_r0_2 = temp_r0->m_C;
            if (temp_r0_2 != 0) {
                var_r4 = temp_r0_2->m_C;
            }
        }
        return var_r4 + 0x88;
    }
    temp_r0_3 = (Unk_sub_main_002A6610_temp_r0_3 *)sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
    if (temp_r0_3 != 0) {
        temp_r0_4 = temp_r0_3->m_C;
        if (temp_r0_4 != 0) {
            var_r4 = temp_r0_4->m_C;
        }
    }
    return var_r4 + 0x58;
}
