//! DllBattle:0x000D26E8 sub_DllBattle_000D26E8
#include "types.h"
#include "DllBattle/sub_DllBattle_00061A04.h"
#include "DllBattle/Unk_DllBattle_struct_00037434.h"
#include "DllBattle/Unk_DllBattle_struct_00037434_14.h"
#include "DllBattle/Unk_DllBattle_struct_00037434_14_0.h"
#include "DllBattle/Unk_DllBattle_struct_00037434_14_19C.h"
#include "DllBattle/Unk_DllBattle_struct_000D26E8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "BattleTeamLink.h"



extern "C" void sub_DllBattle_000D26E8(Unk_DllBattle_struct_00037434 *arg0, Unk_DllBattle_struct_000D26E8 *arg1, s8 arg2, s8 arg3) {
    s8 var_r0;
    s8 var_r0_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r0_3;
    Unk_DllBattle_struct_00037434_14 *temp_r0_10;
    Unk_DllBattle_struct_00037434_14 *temp_r0_3;
    Unk_DllBattle_struct_00037434_14 *temp_r0_4;
    Unk_DllBattle_struct_00037434_14 *temp_r0_5;
    Unk_DllBattle_struct_00037434_14 *temp_r0_6;
    Unk_DllBattle_struct_00037434_14 *temp_r0_7;
    Unk_DllBattle_struct_00037434_14 *temp_r0_8;
    Unk_DllBattle_struct_00037434_14 *temp_r0_9;
    s8 arg3_l = arg3;
    temp_r0 = arg0->m_1d;
    switch (temp_r0) {
        default:
        if (!(temp_r0 == 3)) {
            var_r0 = 0;
            break;
        }
        case 2:
        case 1:
        var_r0 = 1;
        break;
    }
    arg1->m_0 = var_r0;
    temp_r0_2 = arg0->m_1c;
    switch (temp_r0_2) {
        default:
        sub_DllBattle_000003A8(0, 0, 0);
        case 0:
        case 4:
        var_r0_2 = 1;
        break;
        case 1:
        var_r0_2 = 2;
        break;
        case 2:
        case 3:
        var_r0_2 = 3;
        break;
    }
    arg1->m_5 = var_r0_2;
    arg1->m_3 = arg3_l;
    var_r0_3 = arg0->m_1e;
    if (!(var_r0_3 == 1)) {
        var_r0_3 = 0;
    }
    arg1->m_2 = var_r0_3;
    temp_r0_3 = arg0->m_14;
    arg1->m_1 = temp_r0_3->m_0->m_c8((u8 *)temp_r0_3);
    arg1->m_4 = arg2;
    temp_r0_4 = arg0->m_14;
    arg1->m_8 = sub_DllBattle_00061A04(temp_r0_4->m_0->m_44((u8 *)temp_r0_4), arg2);
    temp_r0_5 = arg0->m_14;
    arg1->m_c = temp_r0_5->m_0->m_40((u8 *)temp_r0_5, 0);
    temp_r0_6 = arg0->m_14;
    arg1->m_14 = temp_r0_6->m_0->m_40((u8 *)temp_r0_6, 2);
    temp_r0_7 = arg0->m_14;
    arg1->m_1c = temp_r0_7->m_0->m_40((u8 *)temp_r0_7, 4);
    temp_r0_8 = arg0->m_14;
    arg1->m_10 = temp_r0_8->m_0->m_40((u8 *)temp_r0_8, 1);
    temp_r0_9 = arg0->m_14;
    arg1->m_18 = temp_r0_9->m_0->m_40((u8 *)temp_r0_9, 3);
    temp_r0_10 = arg0->m_14;
    arg1->m_20 = temp_r0_10->m_0->m_40((u8 *)temp_r0_10, 5);
    arg1->m_6 = (u8) arg0->m_30;
    arg1->m_25 = (u8) arg0->m_1f;
    arg1->m_24 = (u8) arg0->m_14->m_19c->m_25;
    return;
}
