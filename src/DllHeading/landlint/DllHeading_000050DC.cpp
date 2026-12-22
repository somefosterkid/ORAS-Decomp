//! DllHeading:0x000050DC sub_DllHeading_000050DC
#include "types.h"
#include "DllHeading/Unk_DllHeading_struct_00001778_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"



#include "m2c_pmf.h"
extern s32 data_DllHeading_00017F84;
extern s32 data_DllHeading_00017FA4;
extern s32 data_DllHeading_00017FC4;

extern "C" void sub_DllHeading_000050DC(Unk_DllHeading_struct_00001778_A1 *arg0) {
    u8 temp_r0;
    s32 temp_r0_4;
    u8 temp_r1_3;

    temp_r0 = arg0->m_b7;
    if (arg0->m_b6 != temp_r0) {
        arg0->m_b6 = temp_r0;
        (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllHeading_00017F84)[temp_r0])();
    }
    temp_r0_4 = (((M2cPmfHost *)arg0)->*((M2cPmfS32 *)&data_DllHeading_00017FA4)[arg0->m_b6])();
    temp_r1_3 = arg0->m_b6;
    arg0->m_b7 = temp_r0_4;
    if (temp_r1_3 != temp_r0_4) {
        (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllHeading_00017FC4)[temp_r1_3])();
    }
}
