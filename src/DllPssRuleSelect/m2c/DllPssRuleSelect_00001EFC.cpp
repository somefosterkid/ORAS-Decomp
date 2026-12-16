//! DllPssRuleSelect:0x00001F4C sub_DllPssRuleSelect_00001F4C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
extern "C" s32 sub_DllPssRuleSelect_00000290(...);

extern "C" void sub_DllPssRuleSelect_00001F4C(Unk_DllPssRuleSelectVtable_000032E8 *arg0) {
    sub_DllPssRuleSelect_00000290(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    sub_DllPssRuleSelect_00000290(((s32)arg0->m_5c), ((s32)arg0->m_58), 1);
}
