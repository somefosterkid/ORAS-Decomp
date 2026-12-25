//@flags: fpreg
//! DllBattle:0x000743FC sub_DllBattle_000743FC
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "gdata/DllBattle.h"
#include "DllBattle/sub_DllBattle_000017E8.h"

//! DllBattle:0x000743FC sub_DllBattle_000743FC
extern "C" s32 sub_DllBattle_000743FC(Unk_DllBattle_vtable_000E57E0 *arg0, s32 arg1, s8 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 temp_call;
    s32 i;
    var_r0_2 = 0;
    for (i = 0; i < 15; i++) {
        if (data_DllBattle_00109444[i][2] == arg1) {
            var_r0_2 = 1;
        }
    }
    if (var_r0_2 != 0) {
        temp_r4 = arg0->vf64(1);
        arg0->vf39(1);
        arg0->vf40(1);
        if (temp_r4 != -1) {
            var_r0 = data_DllBattle_00109444[temp_r4][2];
            return var_r0;
        }
        sub_DllBattle_000003A8(0, 0, 0);
        var_r0 = data_DllBattle_00109444[0][2];
        return var_r0;
    }
    for (i = 0; i < 15; i++) {
        if (data_DllBattle_00109444[i][3] == arg1) {
            var_r0_2 = 1;
        }
    }
    if (var_r0_2 != 0) {
        temp_r4_2 = arg0->vf64(1);
        arg0->vf39(1);
        arg0->vf40(1);
        if (temp_r4_2 != -1) {
            var_r0 = data_DllBattle_00109444[temp_r4_2][3];
            return var_r0;
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return data_DllBattle_00109444[0][3];
    }
    Unk_main_004E7BA0 *found;
    if ((arg1 == 0x319 || arg1 == 0x322) && (found = arg0->vf23(static_cast<u8>(arg2))) != 0) {
        temp_call = sub_DllBattle_000017E8(found);
        if (temp_call != 1) {
            temp_r0 = arg0->vf72();
            if (temp_r0 == 0) {
                var_r0 = 0x322;
                return var_r0;
            }
            if (temp_r0 == 1) {
                var_r0 = 0x323;
                return var_r0;
            }
            if (temp_r0 == 2) {
                var_r0 = 0x324;
                return var_r0;
            }
        } else {
            temp_r0_2 = arg0->vf72();
            if (temp_r0_2 == 0) {
                var_r0 = 0x319;
                return var_r0;
            }
            if (temp_r0_2 == 1) {
                var_r0 = 0x31B;
                return var_r0;
            }
            if (temp_r0_2 == 2) {
                var_r0 = 0x31C;
                return var_r0;
            }
        }
    }
    if (arg1 != 0x3F8 || arg0->vf25() != 4) {
        return arg1;
    }
    var_r0 = 0x3F9;
    return var_r0;
}
