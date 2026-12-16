//! 0x0045E124 sub_main_0045E124
// fuzzy twin of 0x0045D968 sub_main_0045D968 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "main/Unk_sub_main_0045D968_Arg2_0.h"
#include "main/Unk_sub_main_0045D968_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0045D6BC(...);
extern "C" s32 sub_main_0045E030(...);


extern "C" s32 sub_main_0045E124(s32 arg0, s32 arg1, Unk_sub_main_0045D968_Arg2 *arg2) {
    sub_main_0045E030(arg0, arg2);
    arg2->m_0->m_1c((u8 **)arg2);
    sub_main_0045D6BC(arg0, 0xF, 4, arg1, arg2);
    return 1;
}