//! 0x0033F280 sub_main_0033F280
#include "types.h"
#include "proto/sub_main_0033B918.h"
#include "main/Unk_sub_main_0033F280_temp_r4.h"
#include "main/Unk_sub_main_0033F280_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0033DD4C(...);


extern "C" void sub_main_0033F280(Unk_sub_main_0033F280_Arg0 *arg0) {
    void *temp_r0;
    Unk_sub_main_0033F280_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    if (temp_r4 != 0) {
        temp_r0 = temp_r4->m_4;
        temp_r4->m_29 = 1;
        if (temp_r0 != 0) {
            sub_main_0033DD4C(temp_r0, 1, 0, 0x1B);
            sub_main_0033B918(temp_r4->m_4, 0);
        }
    }
}
