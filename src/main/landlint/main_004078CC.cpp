//! 0x004078CC sub_main_004078CC
#include "types.h"
#include "main/Unk_sub_main_004078CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_0036ECC4(...);
extern "C" s32 sub_main_004072A4(...);



extern "C" s32 sub_main_004078CC(Unk_sub_main_004078CC_Arg0 *arg0) {
    s32 var_r0;
    u16 temp_r0;

    temp_r0 = arg0->m_9014;
    switch (temp_r0) {                              /* irregular */
    case 2:
        var_r0 = 1;
        return var_r0;
    case 0:
        if (sub_main_0036ECC4(arg0->m_8) != 0) {
        default:
            var_r0 = 0;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_r0;
        }
        arg0->m_9014 = (u16) (arg0->m_9014 + 1);
    case 1:
        sub_main_004072A4(arg0, arg0->m_9018);
        sub_main_00139DA4(arg0->m_9018);
        arg0->m_9018 = 0;
        arg0->m_9014 = (u16) (arg0->m_9014 + 1);
        return 1;
    }
}
