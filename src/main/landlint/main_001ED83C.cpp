//! 0x001ED83C sub_main_001ED83C
#include "types.h"
#include "main/Unk_sub_main_001ED83C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0012BAFC(...);

extern "C" Unk_sub_main_001ED83C_Arg0 *sub_main_001ED83C(Unk_sub_main_001ED83C_Arg0 *arg0, s32 arg1, s32 arg2) {
    arg0->m_0 = arg1;
    arg0->m_8 = sub_main_0012BAFC(arg1, 0x2E60);
    arg0->m_C = 0;
    arg0->m_10 = -1;
    arg0->m_14 = -1;
    arg0->m_18 = 0;
    arg0->m_19 = 0;
    arg0->m_1C = 0;
    arg0->m_20 = 0;
    arg0->m_4 = arg2;
    return arg0;
}
