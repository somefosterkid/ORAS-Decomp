//! DllBattle:0x00062210 sub_DllBattle_00062210
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00062210_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "BattleTeamLink.h"
extern "C" u8 sub_DllBattle_0006228C(s32, u8, int);


extern "C" u8 sub_DllBattle_00062210(Unk_sub_DllBattle_00062210_Arg0 *arg0, s32 arg1) {
    u8 temp_r0;
    u8 var_r0;
    u8 var_r1;

    switch (arg1) {                                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        var_r0 = arg0->m_c3;
        return var_r0;
    case 1:                                         /* switch 1 */
        var_r0 = arg0->m_c2;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    case 2:                                         /* switch 1 */
    case 3:                                         /* switch 1 */
        temp_r0 = arg0->m_18;
        if (arg1 == 3) {
            var_r1 = arg0->m_c2;
        } else {
            var_r1 = arg0->m_c3;
        }
        switch (temp_r0) {                          /* switch 2; irregular */
        case 1:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            return sub_DllBattle_0006228C(arg0->m_0, var_r1, 1);
        default:                                    /* switch 2 */
            var_r0 = var_r1;
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_r0;
        }
        break;
    default:                                        /* switch 1 */
        sub_DllBattle_000003A8(0, 0, 0);
        var_r0 = arg0->m_c2;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
}
