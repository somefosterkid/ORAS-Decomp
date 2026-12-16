//@flags: O2
//! DllTitle:0x0001D470 sub_DllTitle_0001D470
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0001D470_temp_r0_0.h"
#include "DllTitle/Unk_sub_DllTitle_0001D470_temp_r0.h"
#include "DllTitle/Unk_sub_DllTitle_0001D470_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllTitle_0001D470(Unk_sub_DllTitle_0001D470_Arg0 *arg0) {
    Unk_sub_DllTitle_0001D470_temp_r0 *temp_r0;
    Unk_sub_DllTitle_0001D470_temp_r0 *temp_r0_2;
    Unk_sub_DllTitle_0001D470_temp_r0 *temp_r0_3;

    temp_r0 = arg0->m_c;
    if (arg0->m_10 != 0) {
        if (temp_r0 != 0) {
            temp_r0->m_0->m_10(temp_r0);
            temp_r0_2 = arg0->m_c;
            if (temp_r0_2 != 0) {
                temp_r0_2->m_0->m_4(temp_r0_2);
            }
        }
        temp_r0_3 = arg0->m_10;
        arg0->m_c = temp_r0_3;
        temp_r0_3->m_0->m_8(temp_r0_3);
        arg0->m_10 = 0;
    } else if (temp_r0 != 0) {
        temp_r0->m_0->m_c(temp_r0);
    }
}
