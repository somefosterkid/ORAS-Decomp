//! DllBox:0x0000CADC sub_DllBox_0000CADC
#include "types.h"
#include "DllBox/Unk_sub_DllBox_0000CADC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBox_00010C3C(...);
extern "C" s32 sub_DllBox_00011A14(...);
extern "C" s32 sub_DllBox_000122D0(...);



extern s32 data_DllBox_000211EC;

extern "C" s32 sub_DllBox_0000CADC(Unk_sub_DllBox_0000CADC_Arg0 *arg0) {
    s32 *temp_r5;

    sub_DllBox_000122D0(arg0, 1, 0, -1);
    temp_r5 = arg0->m_50;
    sub_DllBox_00010C3C(*temp_r5, &data_DllBox_000211EC, 4, &arg0->m_54);
    sub_DllBox_00011A14(*temp_r5, 9, &arg0->m_54, 0, 0);
    return 0x60;
}
