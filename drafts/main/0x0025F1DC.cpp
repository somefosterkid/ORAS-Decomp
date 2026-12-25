//! 0x0025F1DC sub_main_0025F1DC
// fuzzy twin of 0x002A6610 sub_main_002A6610 (tools/g6/fuzzytwin.py, similarity 0.333)
#include "types.h"
#include "main/sub_main_001712AC.h"
#include "main/sub_main_00171F48.h"
#include "main/Unk_sub_main_002A6610_temp_r0_2.h"
#include "main/Unk_sub_main_002A6610_temp_r0.h"
#include "main/Unk_sub_main_002A6610_temp_r0_4.h"
#include "main/Unk_sub_main_002A6610_temp_r0_3.h"
extern "C" s32 sub_main_00171F48(void);
extern "C" u8 * sub_main_001712AC(void *a0, s32 a1, s32 a2);
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern s32 data_0066AB78;

extern "C" s32 sub_main_0025F1DC(void) {
    s32 var_r4;
    Unk_sub_main_002A6610_temp_r0 *temp_r0;
    Unk_sub_main_002A6610_temp_r0_2 *temp_r0_2;
    Unk_sub_main_002A6610_temp_r0_3 *temp_r0_3;
    Unk_sub_main_002A6610_temp_r0_4 *temp_r0_4;

    var_r4 = 0;
    if (*(u8 *)0x6124F1 != 0) {
        temp_r0 = (Unk_sub_main_002A6610_temp_r0 *)sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
        if (temp_r0 != 0) {
            temp_r0_2 = temp_r0->m_c;
            if (temp_r0_2 != 0) {
                var_r4 = temp_r0_2->m_c;
            }
        }
        return var_r4 + 0x88;
    }
    temp_r0_3 = (Unk_sub_main_002A6610_temp_r0_3 *)sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
    if (temp_r0_3 != 0) {
        temp_r0_4 = temp_r0_3->m_c;
        if (temp_r0_4 != 0) {
            var_r4 = temp_r0_4->m_c;
        }
    }
    return var_r4 + 0x58;
}