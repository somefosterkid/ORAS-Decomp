//! DllPssConfig:0x00001A38 sub_DllPssConfig_00001A38
#include "types.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r0_2_0.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r0_2.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r0_3_0.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r0_3.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r4.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllPssConfig_00001A38(Unk_sub_DllPssConfig_00001A38_Arg0 *arg0) {
    u8 temp_r0;
    Unk_sub_DllPssConfig_00001A38_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPssConfig_00001A38_temp_r0_3 *temp_r0_3;
    Unk_sub_DllPssConfig_00001A38_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    temp_r0 = temp_r4->m_28;
    if ((temp_r0 != 4) && (temp_r0 != 5)) {
        temp_r0_2 = temp_r4->m_8;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_24(temp_r0_2);
        }
        temp_r0_3 = temp_r4->m_30;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_10((u8 **)temp_r0_3, temp_r4->m_70);
        }
    }
}
