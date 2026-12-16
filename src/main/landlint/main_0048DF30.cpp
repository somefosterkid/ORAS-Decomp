//! 0x0048DF30 sub_main_0048DF30
#include "types.h"
#include "main/sub_main_0037432C.h"
#include "main/Unk_sub_main_0048DF30_temp_r0_3_0.h"
#include "main/Unk_sub_main_0048DF30_temp_r0_3.h"
#include "main/Unk_sub_main_0048DF30_temp_r0_0.h"
#include "main/Unk_sub_main_0048DF30_temp_r0.h"
#include "main/Unk_sub_main_0048DF30_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0048DF30(Unk_sub_main_0048DF30_Arg0 *arg0) {
    Unk_sub_main_0048DF30_temp_r0 *temp_r0;
    u8 **temp_r0_2;
    Unk_sub_main_0048DF30_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    temp_r0_2 = (u8 **)(arg0->m_0);
    if (temp_r0_2 != 0) {
        sub_main_0037432C(temp_r0_2, 1);
        temp_r0_3 = arg0->m_0;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
        }
    }
    arg0->m_0 = 0;
    arg0->m_4 = 0;
}
