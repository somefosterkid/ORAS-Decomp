//! DllBattle:0x00096078 sub_DllBattle_00096078
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00096078_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_00096078 (initial). */

extern "C" s32 sub_DllBattle_00096080(s32);
extern "C" s32 sub_DllBattle_00096078(Unk_sub_DllBattle_00096078_Arg0 *arg0) {
    return sub_DllBattle_00096080(arg0->m_1f4);
}
