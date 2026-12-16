//! DllBattle:0x000D2064 sub_DllBattle_000D2064
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/Unk_sub_DllBattle_000D2064_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_000D2064_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllBattle_000D2064(Unk_sub_DllBattle_000D2064_Arg0_Arr *arg0, u32 arg1) {
    if (arg1 >= 0x26U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return arg0->m_1c[arg1].m_0;
}
