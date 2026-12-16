//! DllBattle:0x000D1F70 sub_DllBattle_000D1F70
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D1F70_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_000D1F70 (initial). */

extern "C" s32 sub_DllBattle_000D1F78(s32);
extern "C" s32 sub_DllBattle_000D1F70(Unk_sub_DllBattle_000D1F70_Arg0 *arg0) {
    return sub_DllBattle_000D1F78(arg0->m_c);
}
