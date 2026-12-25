//! DllBattle:0x0004E4F8 sub_DllBattle_0004E4F8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" u8 sub_DllBattle_0004E4F8(Unk_DllBattle_Ctx *arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 var_r0_3;
    u8 temp_r2;
    u8 var_r0;
    u8 var_r0_2;
    var_r0 = arg0->m_816;
    temp_r2 = arg0->m_10->m_1;
    if (temp_r2 != 4) {
        temp_r2_2 = arg1 & 1;
        if (temp_r2 == 0) {
            if (temp_r2_2 != 0) {
                if (var_r0 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
            }
            return var_r0;
        }
        var_r0_3 = var_r0 & 1;
        if (temp_r2_2 != 0) {
            var_r0_3 ^= 1;
        }
        if (temp_r2_2 == 0) {
            var_r0 = ((u8) (var_r0_3 + arg1));
            return var_r0;
        }
        var_r0_2 = ((u8) (var_r0_3 + arg1)) - 1;
        return var_r0_2;
    }
    if (arg1 != 0) {
        var_r0_2 = ((var_r0 ^ 1) + (arg1 * 2)) - 2;
        return var_r0_2;
    }
    return var_r0;
}
