//! 0x00168CD0 sub_main_00168CD0
// fuzzy twin of 0x00168B5C sub_main_00168B5C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "main/Unk_sub_main_00168B5C_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00168DCC(s32);
extern "C" s32 sub_main_00168E3C(s32);
extern "C" u8 *sub_main_0016BC7C(s32, int);



extern "C" void sub_main_00168CD0(s32 arg0, s32 arg1) {
    Unk_sub_main_00168B5C_temp_r0 *temp_r0;

    sub_main_00168E3C(arg0);
    temp_r0 = (Unk_sub_main_00168B5C_temp_r0 *)sub_main_0016BC7C(arg0, 1);
    temp_r0->m_34 = (s32) ((temp_r0->m_34 & ~0xF8000) | (0xF8000 & (arg1 << 0x14)));
    sub_main_00168DCC(arg0);
}