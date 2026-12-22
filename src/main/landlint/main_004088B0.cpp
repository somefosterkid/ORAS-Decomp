//! 0x004088B0 sub_main_004088B0
#include "types.h"
#include "main/Unk_sub_main_004088B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_003B3270(s32, int);
extern "C" s32 sub_main_003B32A4(s32, int);
extern "C" s32 sub_main_004D1E1C(s32);
extern "C" s32 sub_main_004D1E50(s32);
extern "C" s32 sub_main_004D1E84(s32);





//! 0x004088B0 sub_main_004088B0
extern "C" void sub_main_004088B0(Unk_sub_main_004088B0_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r4;

    temp_r6 = sub_main_004D1E1C(arg1);
    temp_r4 = sub_main_004D1E50(arg1);
    temp_r0 = sub_main_004D1E84(arg1);
    if ((temp_r0 != 5) && (temp_r6 != 0)) {
        if ((temp_r4 != 0) && ((s32) arg0->m_40 >= 5)) {
            arg0->m_40 = 0;
            var_r4 = temp_r4 - 1;
            if ((temp_r0 != 1) && (temp_r0 != 2)) {

            } else {
                var_r4 -= 1;
            }
            if (var_r4 < 0) {
                var_r4 = 0;
            }
            arg0->m_40 = 0;
            sub_main_003B3270(arg1, (u8) var_r4);
            if (var_r4 == 0) {
                sub_main_003B32A4(arg1, 4);
                arg0->m_4c = 0;
            }
        }
    }
}
