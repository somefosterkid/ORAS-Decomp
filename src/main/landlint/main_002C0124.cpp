//! 0x002C0124 sub_main_002C0124
#include "types.h"
#include "main/Unk_sub_main_002C0124_Arg1.h"
#include "main/Unk_sub_main_002C0124_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_002BBD74(...);
extern "C" s32 sub_main_002BD6FC(...);


extern "C" void sub_main_002C0124(Unk_sub_main_002C0124_Arg0 *arg0, Unk_sub_main_002C0124_Arg1 *arg1) {
    if (!((arg1->m_0 != 9) || (arg0->m_294D != 1))) {
        sub_main_002BD6FC(arg0->m_1184, &arg1->m_C, arg1->m_A);
    } else {
        sub_main_002BBD74(arg0);
    }
    arg0->m_8 = (s32) arg1->m_0;
}
