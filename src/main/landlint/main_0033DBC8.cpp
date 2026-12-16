//! 0x0033DBC8 sub_main_0033DBC8
#include "types.h"
#include "main/Unk_sub_main_0033DBC8_temp_r0_0.h"
#include "main/Unk_sub_main_0033DBC8_temp_r0.h"
#include "main/Unk_sub_main_0033DBC8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0033DBC8(Unk_sub_main_0033DBC8_Arg0 *arg0) {
    Unk_sub_main_0033DBC8_temp_r0 *temp_r0;

    if (arg0->m_64 != 0) {
        temp_r0 = arg0->m_60;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            arg0->m_60 = 0;
        }
        arg0->m_64 = 0U;
    }
}
