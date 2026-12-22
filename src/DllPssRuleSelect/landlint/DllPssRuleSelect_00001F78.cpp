//! DllPssRuleSelect:0x00001F78 sub_DllPssRuleSelect_00001F78
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssRuleSelect_000001F0(void *, int, s32);
extern "C" s32 sub_DllPssRuleSelect_00000248(void *, int, s32, int);
extern "C" s32 sub_DllPssRuleSelect_00000250(void *, int, s32, int, int);
extern "C" s32 sub_DllPssRuleSelect_00000298(void);




extern "C" void sub_DllPssRuleSelect_00001F78(Unk_DllPssRuleSelectVtable_000032E8 *arg0) {
    s32 temp_r5;

    sub_DllPssRuleSelect_00000298();
    if ((arg0->m_28c != 0) && (sub_DllPssRuleSelect_000001F0(arg0->m_5c, 1, arg0->m_288) != 0)) {
        temp_r5 = arg0->m_284;
        arg0->m_288 = temp_r5;
        sub_DllPssRuleSelect_00000248(arg0->m_5c, 1, temp_r5, 0);
        sub_DllPssRuleSelect_00000250(arg0->m_5c, 1, temp_r5, 1, 1);
        arg0->m_28c = 0U;
    }
}
