//! 0x003AB038 sub_main_003AB038
#include "types.h"
#include "main/Unk_sub_main_003AB038_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00503508(...);

extern "C" s32 sub_main_003AB038(Unk_sub_main_003AB038_Arg0 *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = arg0->m_48;
    if (var_r0 != 0) {
        if (sub_main_00503508(&arg0->m_4, &sp0, arg1) == 0xC) {
            do {

            } while (sub_main_00503508(&arg0->m_4, &sp0, -2) == 0xC);
        }
        var_r0 = sp0;
    }
    return var_r0;
}
