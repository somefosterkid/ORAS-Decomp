//! DllBattle:0x0007CA68 sub_DllBattle_0007CA68
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_0006D414.h"
#include "DllBattle/Unk_sub_DllBattle_0007CA68_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_0007CA68_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






//! DllBattle:0x0007CA68 sub_DllBattle_0007CA68
extern "C" s32 sub_DllBattle_0007CA68(Unk_sub_DllBattle_0007CA68_Arg0 *arg0, Unk_sub_DllBattle_0007CA68_Arg1 *arg1) {
    Unk_sub_DllBattle_0007CA68_Arg0 *arg0_c = arg0;
    s32 temp_r6;
    u32 temp_r0;
    u32 temp_r5;

    Unk_sub_DllBattle_0007CA68_Arg0 *a_72 ;

    a_72 = arg0_c;
    temp_r6 = arg1->m_0;
    temp_r5 = sub_DllBattle_0006D414(a_72->m_4, arg0_c->m_1c, 1);
    temp_r0 = sub_DllBattle_0006D414(arg0_c->m_4, arg0_c->m_20, 1);
    switch (temp_r6) {                              /* irregular */
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    case 0:
        return (temp_r5 <= temp_r0) ? 0 : 1;
    case 1:
        return (temp_r5 >= temp_r0) ? 0 : 1;
    case 2:
        return (temp_r5 == temp_r0) ? 1 : 0;
    }
}
