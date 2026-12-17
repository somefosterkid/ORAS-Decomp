#include <math.h>
//! 0x0031F22C sub_main_0031F22C
#include "types.h"
#include "main/Unk_sub_main_0031F22C_Arg1.h"
#include "main/Unk_sub_main_0031F22C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0031F22C(Unk_sub_main_0031F22C_Arg0 *arg0, Unk_sub_main_0031F22C_Arg1 *arg1) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s3;

    temp_s3 = arg1->m_0;
    temp_s1 = arg1->m_4;
    temp_s2 = arg1->m_8;
    temp_s0 = (temp_s3 * temp_s3) + (temp_s1 * temp_s1) + (temp_s2 * temp_s2);
    if (temp_s0 == 0.0f) {
        return 0;
    }
    temp_s0_2 = 1.0f / sqrtf(temp_s0);
    arg0->m_0 = (f32) (temp_s3 * temp_s0_2);
    arg0->m_4 = (f32) (temp_s1 * temp_s0_2);
    arg0->m_8 = (f32) (temp_s2 * temp_s0_2);
    return 1;
}
