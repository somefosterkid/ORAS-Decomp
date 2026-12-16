//! DllConfig:0x000035F4 sub_DllConfig_000035F4
#include "types.h"
#include "DllConfig/Unk_sub_DllConfig_000035F4_temp_r0_0.h"
#include "DllConfig/Unk_sub_DllConfig_000035F4_temp_r0.h"
#include "DllConfig/Unk_sub_DllConfig_000035F4_temp_r0_2_0.h"
#include "DllConfig/Unk_sub_DllConfig_000035F4_temp_r0_2.h"
#include "DllConfig/Unk_sub_DllConfig_000035F4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllConfig_000035F4(Unk_sub_DllConfig_000035F4_Arg0 *arg0) {
    Unk_sub_DllConfig_000035F4_temp_r0 *temp_r0;
    Unk_sub_DllConfig_000035F4_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_60;
    if (temp_r0->m_4 != 0) {
        temp_r0->m_0->m_8(temp_r0);
    }
    temp_r0_2 = arg0->m_64;
    if (temp_r0_2->m_4 != 0) {
        temp_r0_2->m_0->m_8(temp_r0_2);
    }
}
