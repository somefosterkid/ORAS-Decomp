//! 0x00256B20 sub_main_00256B20
#include "types.h"
#include "main/Unk_sub_main_00256B20_temp_r0_0.h"
#include "main/Unk_sub_main_00256B20_temp_r0.h"
#include "main/Unk_sub_main_00256B20_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00256B20(Unk_sub_main_00256B20_Arg0 *arg0) {
    Unk_sub_main_00256B20_temp_r0 *temp_r0;

    arg0->m_68 = 1;
    if (arg0->m_1F0 == 1) {
        temp_r0 = arg0->m_244;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_24(temp_r0);
        }
    }
}
