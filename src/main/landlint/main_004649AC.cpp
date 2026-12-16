//! 0x004649AC sub_main_004649AC
#include "types.h"
#include "main/Unk_sub_main_004649AC_temp_r4.h"
#include "main/Unk_sub_main_004649AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s16 sub_main_0013E8D0(...);
extern "C" s8 sub_main_0013E928(...);
extern "C" s8 sub_main_0013E984(...);
extern "C" s8 sub_main_0013E9F0(...);
extern "C" s8 sub_main_0013EA4C(...);
extern "C" s8 sub_main_0013EABC(...);
extern "C" s32 sub_main_0016AC24(...);







extern "C" void sub_main_004649AC(Unk_sub_main_004649AC_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_004649AC_temp_r4 *temp_r4;

    temp_r4 = &arg0->m_8;
    temp_r4->m_4 = sub_main_0016AC24(arg1);
    temp_r4->m_8 = sub_main_0013E9F0(arg1);
    temp_r4->m_9 = sub_main_0013E928(arg1);
    temp_r4->m_B = sub_main_0013E984(arg1);
    temp_r4->m_C = sub_main_0013EA4C(arg1);
    temp_r4->m_D = sub_main_0013EABC(arg1);
    temp_r4->m_E = sub_main_0013E8D0(arg1);
}
