//! 0x004AD14C sub_main_004AD14C
// fuzzy twin of DllBattle:0x000D2BFC sub_DllBattle_000D2BFC (tools/g6/fuzzytwin.py, similarity 0.583)
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D2BFC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004AD14C(Unk_sub_DllBattle_000D2BFC_Arg0 *arg0) {
    s32 temp_r0;

    if ((arg0->m_a08 != 0) || ((temp_r0 = arg0->m_a0c, ((temp_r0 & 1) != 0)) && (temp_r0 != 0))) {
        return 1;
    }
    return 0;
}