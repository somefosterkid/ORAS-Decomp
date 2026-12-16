//! 0x003B58CC sub_main_003B58CC
#include "types.h"
#include "main/sub_main_0012FD8C.h"
#include "main/sub_main_0014EB40.h"
#include "main/sub_main_0014EB68.h"
#include "main/sub_main_0014F800.h"
#include "main/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"
#include "main/Unk_sub_main_003B58CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;














extern "C" void sub_main_003B58CC(Unk_sub_main_003B58CC_Arg0 *arg0, s32 arg1) {
    s32 temp_r6;
    u32 var_r0;
    u32 var_r1;
    u8 temp_r2;

    if (sub_main_0012FD8C(arg0->m_C) != arg1) {
        temp_r6 = sub_main_00153318(arg0->m_C);
        sub_main_0014EB68(temp_r6, sub_main_001532E0(arg0->m_C));
        temp_r2 = sub_main_0014EB40(0x14);
        var_r0 = 0;
        if (arg1 == 0) {
            var_r1 = 0xFD;
        } else if (arg1 != 1) {
            var_r0 = 0xFF;
            var_r1 = 0xFF;
        } else {
            var_r0 = 1;
            var_r1 = 0xFE;
        }
        if ((var_r0 <= (u32) temp_r2) && ((u32) temp_r2 <= var_r1)) {
            sub_main_0014F800(arg0->m_C, arg1);
        }
    }
}
