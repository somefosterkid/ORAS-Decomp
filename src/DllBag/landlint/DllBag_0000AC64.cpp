//! DllBag:0x0000AC64 sub_DllBag_0000AC64
#include "types.h"
#include "DllBag/Unk_sub_DllBag_0000AC64_temp_r0_2_0.h"
#include "DllBag/Unk_sub_DllBag_0000AC64_temp_r0_2.h"
#include "DllBag/Unk_sub_DllBag_0000AC64_temp_r0_0.h"
#include "DllBag/Unk_sub_DllBag_0000AC64_temp_r0.h"
#include "DllBag/Unk_sub_DllBag_0000AC64_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_0000AC64_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBag_0000AC64(Unk_sub_DllBag_0000AC64_Arg0 *arg0) {
    Unk_sub_DllBag_0000AC64_temp_r0 *temp_r0;
    Unk_sub_DllBag_0000AC64_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBag_0000AC64_temp_r4 *temp_r4;

    temp_r4 = arg0->m_58;
    temp_r0 = temp_r4->m_24;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        temp_r4->m_24 = 0;
    }
    temp_r0_2 = temp_r4->m_20;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        temp_r4->m_20 = 0;
    }
}
