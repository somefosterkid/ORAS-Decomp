//! 0x004A6544 sub_main_004A6544
#include "types.h"
#include "main/Unk_sub_main_004A6544_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_00580F98;
extern s32 data_00581150;

extern "C" s16 sub_main_004A6544(Unk_sub_main_004A6544_Arg0 *arg0) {
    s16 temp_r2;
    s16 var_r0;
    s8 temp_r1;
    s8 temp_r1_c;

    temp_r2 = arg0->m_4;
    var_r0 = 0;
    if (temp_r2 != -1) {
        temp_r1 = arg0->m_1;
        temp_r1_c = temp_r1;
        if (temp_r1_c != 0) {
            if (temp_r1_c == 1) {
                var_r0 = (s16) (&data_00581150)[temp_r2];
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_r0;
        }
        return (s16) (&data_00580F98)[temp_r2];
    }
    return var_r0;
}
