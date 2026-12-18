//! DllBoxSearch:0x00004F2C sub_DllBoxSearch_00004F2C
#include "types.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00004F2C_temp_r0_s4.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00004F2C_temp_r4.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00004F2C_temp_r5.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00004F2C_temp_r0.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00004F2C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"


extern "C" s32 sub_DllBoxSearch_00000558(s32);
extern "C" s32 sub_DllBoxSearch_00000560(s32);
#include "m2c_pmf.h"


extern s32 data_DllBoxSearch_00006008;

extern "C" s32 sub_DllBoxSearch_00004F2C(Unk_sub_DllBoxSearch_00004F2C_Arg0 *arg0) {
    s32 temp_r0_2;
    Unk_sub_DllBoxSearch_00004F2C_temp_r5 *temp_r5;
    Unk_sub_DllBoxSearch_00004F2C_temp_r0 *temp_r0;
    Unk_sub_DllBoxSearch_00004F2C_temp_r4 *temp_r4;

    temp_r0 = arg0->m_24;
    temp_r5 = temp_r0->m_28;
    Unk_sub_DllBoxSearch_00004F2C_temp_r0_s4 *temp_r0_s4 = &temp_r0->m_4;
    Unk_sub_DllBoxSearch_00004F2C_temp_r0_s4 *temp_r0_s4_s = temp_r0_s4;
    temp_r0_2 = (((M2cPmfHost *)temp_r0)->*((M2cPmfS32 *)&data_DllBoxSearch_00006008)[temp_r0_s4->m_14])();
    temp_r0_s4_s->m_14 = temp_r0_2;
    if (temp_r0_2 == 0xB) {
        return 1;
    }
    if (temp_r5 != 0) {
        temp_r4 = temp_r5->m_0;
        if (temp_r4->m_8 != 1) {
            sub_DllBoxSearch_00000558(temp_r4->m_4);
            sub_DllBoxSearch_00000560(temp_r4->m_c);
        }
    }
    return 0;
}
