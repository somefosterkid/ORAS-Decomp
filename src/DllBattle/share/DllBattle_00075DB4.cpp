//@flags: O2
//! DllBattle:0x00075DB4 sub_DllBattle_00075DB4
#include "types.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
extern "C" s32 sub_DllBattle_00075DB4(Unk_DllBattle_PokeParam *arg0, u8 arg1) {
    s32 var_ip;
    u8 temp_r4;
    s32 var_r2;
    s32 var_r3;
    if (arg1 != 0x12) {
        var_r3 = arg0->m_100[0];
        if (arg0->m_1c[24] & 7) {
            var_ip = 1;
        } else {
            var_ip = 0;
        }
        var_r2 = 0x12;
        if ((var_r3 == 2) && (var_ip != 0)) {
            var_r3 = var_r2;
        }
        temp_r4 = arg0->m_100[1];
        if ((temp_r4 != 2) || (var_ip == 0)) {
            var_r2 = temp_r4;
        }
        u8 t_ip = (u8)var_r3;
        if (t_ip != 0x12) {
            u8 t_r4 = (u8)var_r2;
            if (t_r4 == 0x12) {
                var_r2 = t_ip;
            }
        } else {
            if ((u8)var_r2 == 0x12) {
                var_r2 = 0;
            }
            var_r3 = (u8)var_r2;
        }
        if ((u8)var_r3 == arg1 || (u8)var_r2 == arg1 || arg0->m_100[2] == arg1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
