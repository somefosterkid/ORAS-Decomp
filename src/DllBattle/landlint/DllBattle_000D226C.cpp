//! DllBattle:0x000D226C sub_DllBattle_000D226C
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_struct_0004FA00.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u8 sub_DllBattle_000D226C(Unk_DllBattle_struct_0004FA00 *arg0, u32 arg1) {
    s32 var_r1;

    if (arg1 < 3U) {
        var_r1 = arg0->m_205 - arg1;
        if (var_r1 < 0) {
            var_r1 += 3;
        }
        return arg0->m_202[var_r1];
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0U;
}
