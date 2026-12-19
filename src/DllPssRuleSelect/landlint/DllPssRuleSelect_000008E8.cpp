//! DllPssRuleSelect:0x000008E8 sub_DllPssRuleSelect_000008E8
#include "types.h"
#include "DllPssRuleSelect/Unk_sub_DllPssRuleSelect_000008E8_temp_r0_0.h"
#include "DllPssRuleSelect/Unk_sub_DllPssRuleSelect_000008E8_temp_r0.h"
#include "DllPssRuleSelect/Unk_sub_DllPssRuleSelect_000008E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssRuleSelect_000001F0(s32, int, s32);
extern "C" s32 sub_DllPssRuleSelect_00000220(s32, int, int);
extern "C" s32 sub_DllPssRuleSelect_00000228(s32, int);



#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "Unk_main_vtable_005DE89C.h"
typedef u8 u8;
typedef u8 u8;
typedef u16 u16;
typedef u32 u32;
typedef u32 u32;
typedef u8 u8;
typedef u16 u16;
typedef u32 u32;
typedef u32 u32;
typedef signed char s8;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long u64;
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllPssRuleSelect_000008E8(Unk_sub_DllPssRuleSelect_000008E8_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllPssRuleSelect_000008E8_temp_r0 *temp_r0;

    if (sub_DllPssRuleSelect_000001F0(arg0->m_5c, 1, arg0->m_288) != 0) {
        if (sub_DllPssRuleSelect_00000220(arg1, 0x20, 0) != 0) {
            if (arg0->m_28d == 0) {
                sub_DllPssRuleSelect_00000228(arg0->m_10, 0);
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllPssRuleSelect_00000220(arg1, 0x40, 0) != 0) {
            temp_r0 = arg0->m_27c;
            if ((temp_r0 != 0) && (arg0->m_28d == 0)) {
                temp_r0->m_0->m_4(temp_r0);
            }
            return 0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
