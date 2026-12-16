//! DllBattle:0x000D1E74 sub_DllBattle_000D1E74
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D1E74_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00076784(...);

extern "C" s32 sub_DllBattle_000D1E74(Unk_sub_DllBattle_000D1E74_Arg0 *arg0) {
    s32 temp_r4;

    temp_r4 = (arg0->m_815 + 2) & 3;
    if (sub_DllBattle_00076784(arg0, temp_r4) != 0) {
        return temp_r4;
    }
    return 4;
}
