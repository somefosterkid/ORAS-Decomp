//! DllBattle:0x000D2DB4 sub_DllBattle_000D2DB4
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D2DB4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0004E4F8(...);
extern "C" s32 sub_DllBattle_000D1410(...);


extern "C" s32 sub_DllBattle_000D2DB4(Unk_sub_DllBattle_000D2DB4_Arg0 *arg0, s32 arg1) {
    if (arg0->m_c == 0) {
        return arg1 & 1;
    }
    return sub_DllBattle_000D1410(arg0->m_c, sub_DllBattle_0004E4F8());
}
