//! DllBattle:0x00028244 sub_DllBattle_00028244
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00028244.h"
#include "DllBattle/Unk_DllBattle_struct_00028244_4.h"
#include "DllBattle/Unk_DllBattle_struct_00028244_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "BattleTeamLink.h"
extern "C" s32 sub_DllBattle_00000480(u8, s32);


extern "C" s32 sub_DllBattle_00028244(Unk_DllBattle_struct_00028244 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0xA) return 0;
    if (arg0->m_c != 0 && arg0->m_c != 1) return 0;
    if (arg0->m_0 != 0) return 0;
    Unk_DllBattle_struct_00028244_8 *temp_r6 = arg0->m_8;
    u32 idx = arg1;
    if (idx >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if ((temp_r6->m_7ec[idx] == 0) && (sub_DllBattle_00000480(arg0->m_4->m_9, arg3) != 0)) {
        arg0->m_0 = 1;
        return 1;
    }
    return 0;
}
