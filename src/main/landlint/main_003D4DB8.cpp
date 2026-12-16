//! 0x003D4DB8 sub_main_003D4DB8
#include "types.h"
#include "main/Unk_sub_main_003D4DB8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0010E060(...);

extern s32 data_00587260;
extern s32 data_00587420;

extern "C" void sub_main_003D4DB8(Unk_sub_main_003D4DB8_Arg0 *arg0, s32 arg1) {
    s32 *var_r0;

    if (arg0->m_70 == 0) {
        var_r0 = &data_00587420;
    } else {
        var_r0 = &data_00587260;
    }
    arg0->m_18 = var_r0;
    arg0->m_54 = sub_main_0010E060(arg1);
}
