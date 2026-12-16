//! DllBag:0x000024A4 sub_DllBag_000024A4
#include "types.h"
#include "proto/sub_DllBag_0000C104.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r4_0.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r0_3_0.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r0_3.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r0_2_0.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r0_2.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r0_0.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r0.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r4_2.h"
#include "DllBag/Unk_sub_DllBag_000024A4_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_000024A4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBag_00000398(...);
extern "C" s32 sub_DllBag_000003A0(...);




extern "C" void sub_DllBag_000024A4(Unk_sub_DllBag_000024A4_Arg0 *arg0) {
    Unk_sub_DllBag_000024A4_temp_r0 *temp_r0;
    Unk_sub_DllBag_000024A4_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBag_000024A4_temp_r0_3 *temp_r0_3;
    Unk_sub_DllBag_000024A4_temp_r4 *temp_r4;
    Unk_sub_DllBag_000024A4_temp_r4_2 *temp_r4_2;
    Unk_sub_DllBag_000024A4_temp_r4_2 *temp_r5;
    Unk_sub_DllBag_000024A4_temp_r4_2 *temp_r5_2;

    temp_r4 = arg0->m_58;
    if (temp_r4 != 0) {
        if (temp_r4->m_0->m_8 != 0) {
            sub_DllBag_00000398();
        }
        if (arg0->m_58->m_18 != 0) {
            sub_DllBag_000003A0(arg0->m_58->m_18);
            _ZdlPv();
            arg0->m_58->m_18 = 0;
        }
        sub_DllBag_0000C104(arg0, arg0->m_3c);
        temp_r5 = temp_r4->m_4;
        temp_r0 = temp_r5->m_1c;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            temp_r5->m_1c = 0;
        }
        temp_r5_2 = temp_r4->m_4;
        temp_r0_2 = temp_r5_2->m_18;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            temp_r5_2->m_18 = 0;
        }
        temp_r4_2 = temp_r4->m_4;
        temp_r0_3 = temp_r4_2->m_14;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            temp_r4_2->m_14 = 0;
        }
    }
}
