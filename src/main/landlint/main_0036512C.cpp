//! 0x0036512C sub_main_0036512C
#include "types.h"
#include "main/Unk_sub_main_0036512C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0038A15C(s32, float, float, float, float);
extern "C" s32 sub_main_0038A314(s32, s32);


extern "C" void sub_main_0036512C(Unk_sub_main_0036512C_Arg0 *arg0, s32 arg1) {
    sub_main_0038A15C(arg0->m_38, 0.4f, 0.4f, 0.4f, 0.0f);
    sub_main_0038A314(arg0->m_38, arg1);
}
