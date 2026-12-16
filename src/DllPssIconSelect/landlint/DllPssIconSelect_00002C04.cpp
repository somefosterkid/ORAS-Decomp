//! DllPssIconSelect:0x00002C04 sub_DllPssIconSelect_00002C04
#include "types.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002C04_temp_r0_2_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002C04_temp_r0_2.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002C04_temp_r0_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002C04_temp_r0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002C04_temp_r4.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002C04_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllPssIconSelect_00002C04(Unk_sub_DllPssIconSelect_00002C04_Arg0 *arg0) {
    Unk_sub_DllPssIconSelect_00002C04_temp_r0 *temp_r0;
    Unk_sub_DllPssIconSelect_00002C04_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPssIconSelect_00002C04_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    temp_r0 = temp_r4->m_460;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_24(temp_r0);
    }
    temp_r0_2 = temp_r4->m_10;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_10((u8 **)temp_r0_2, temp_r4->m_454);
    }
}
