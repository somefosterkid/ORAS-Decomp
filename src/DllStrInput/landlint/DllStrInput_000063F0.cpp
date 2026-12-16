//! DllStrInput:0x000063F0 sub_DllStrInput_000063F0
#include "types.h"
#include "DllStrInput/Unk_sub_DllStrInput_000063F0_temp_r4.h"
#include "DllStrInput/Unk_sub_DllStrInput_000063F0_temp_r0_2.h"
#include "DllStrInput/Unk_sub_DllStrInput_000063F0_temp_r0.h"
#include "DllStrInput/Unk_sub_DllStrInput_000063F0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStrInput_000005D8(...);
extern "C" s32 sub_DllStrInput_000005E0(...);


extern "C" void sub_DllStrInput_000063F0(Unk_sub_DllStrInput_000063F0_Arg0 *arg0) {
    Unk_sub_DllStrInput_000063F0_temp_r0_2 *temp_r0_2;
    Unk_sub_DllStrInput_000063F0_temp_r0 *temp_r0;
    Unk_sub_DllStrInput_000063F0_temp_r4 *temp_r4;

    temp_r0 = arg0->m_24;
    if (temp_r0->m_18 != 7) {
        temp_r0_2 = temp_r0->m_64;
        if (temp_r0_2 != 0) {
            temp_r4 = temp_r0_2->m_0;
            if (temp_r4 != 0) {
                sub_DllStrInput_000005D8(temp_r4->m_4, temp_r4->m_0, 0);
                sub_DllStrInput_000005E0(temp_r4->m_18, 0);
                sub_DllStrInput_000005D8(temp_r4->m_4, temp_r4->m_0, 4);
                sub_DllStrInput_000005D8(temp_r4->m_4, temp_r4->m_0, 1);
                sub_DllStrInput_000005D8(temp_r4->m_4, temp_r4->m_0, 2);
                sub_DllStrInput_000005D8(temp_r4->m_4, temp_r4->m_0, 3);
            }
        }
    }
}
