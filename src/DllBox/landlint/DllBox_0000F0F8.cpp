//! DllBox:0x0000F0F8 sub_DllBox_0000F0F8
#include "types.h"
#include "DllBox/Unk_sub_DllBox_0000F0F8_temp_r4_0.h"
#include "DllBox/Unk_sub_DllBox_0000F0F8_temp_r4.h"
#include "DllBox/Unk_sub_DllBox_0000F0F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBox_00000328(...);
extern "C" s32 sub_DllBox_00017DF4(...);


extern "C" s32 sub_DllBox_0000F0F8(Unk_sub_DllBox_0000F0F8_Arg0 *arg0) {
    Unk_sub_DllBox_0000F0F8_temp_r4 *temp_r4;

    temp_r4 = arg0->m_50;
    if (sub_DllBox_00000328(temp_r4->m_0->m_4, 2, temp_r4->m_524) == 0) {
        return 1;
    }
    sub_DllBox_00017DF4(temp_r4->m_0, &temp_r4->m_8, temp_r4->m_524, temp_r4->m_526);
    return 0;
}
