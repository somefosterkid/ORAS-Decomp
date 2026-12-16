//! 0x003CCC90 sub_main_003CCC90
#include "types.h"
#include "main/Unk_sub_main_003CCC90_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0019C320(...);
extern "C" s32 sub_main_004EA060(...);


extern "C" void sub_main_003CCC90(Unk_sub_main_003CCC90_Arg0 *arg0, s32 arg1) {
    u32 temp_r0;

    if (sub_main_004EA060(arg0->m_4) != 0) {
        temp_r0 = (arg0->m_14 + 1);
        arg0->m_14 = temp_r0;
        if ((u32) arg0->m_C <= temp_r0) {
            arg0->m_14 = 0U;
            sub_main_0019C320(arg0, arg1);
        }
    }
}
