//! DllBattle:0x000302E4 sub_DllBattle_000302E4
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/sub_DllBattle_00000BE0.h"
#include "DllBattle/sub_DllBattle_00000BE8.h"

extern "C" s32 sub_DllBattle_000302E4(s32, Unk_DllBattle_BtlSetup *setup, s32, Unk_DllBattle_PokeParam *poke, s32 arg4) {
    f32 var_s0;
    s32 temp_r0_2;
    Unk_DllBattle_BtlDex *temp_r0_4;
    s32 var_r0;
    s32 temp_r0_5;
    u16 var_r0_3;
    s32 var_r0_2;
    u32 temp_r0_3;
    u32 temp_r0;
    u8 temp_r1;
    Unk_DllBattle_BtlRuleField *temp_r4;

    temp_r0 = arg4 - 2;
    switch (temp_r0) {
    default:
    case 2:
    case 3:
    case 9:
    case 10:
    case 12:
        return 0x1000;
    case 1:
        var_r0 = 0x1800;
        return var_r0;
    case 0:
        return 0x2000;
    case 4:
        if ((sub_DllBattle_00075DB4(poke, 0xA) == 0) && (sub_DllBattle_00075DB4(poke, 6) == 0)) {

            return 0x1000;
        }
        return 0x3000;
    case 5:
        temp_r0_2 = setup->m_4->m_10->m_a8;
        if (!(temp_r0_2 & 1)) { if (!(temp_r0_2 & 0x4000)) {

            return 0x1000;
        } }
        return 0x3800;
    case 6:
        temp_r0_3 = (u16)sub_DllBattle_0007A934(poke, 0xF);
        if ((u32) temp_r0_3 < 0x1EU) {
            var_r0_3 = 0x29 - temp_r0_3;
            if ((u32) var_r0_3 > 0x28U) {
                var_r0_3 = 0x28;
            }
            if (var_r0_3 == 0) {
                var_s0 = -0.5f;
            } else {
                var_s0 = (f32) (var_r0_3 << 0xC) + 0.5f;
            }
            return ((s32) var_s0 / 10);
        }

        return 0x1000;
    case 7:
        temp_r0_4 = setup->m_4->m_10->m_84;
        if ((temp_r0_4 != 0) && (sub_DllBattle_00000BE0(temp_r0_4, poke->m_c, 0) != 0)) {

            return 0x3000;
        }

        return 0x1000;
    case 8:
        var_r0_2 = (setup->m_14 * 0x4CD) + 0x1000;
        if (var_r0_2 > 0x4000) {
            var_r0_2 = 0x4000;
        }
        return var_r0_2;
    case 11:
        temp_r4 = &setup->m_4->m_10->m_4;
        temp_r0_5 = sub_DllBattle_00000BE8(1);
        temp_r1 = temp_r4->m_7;
        switch (temp_r1) {
        case 3:
        case 14:

            return 0x3800;
        case 15:
        case 41:

            return 0x3800;
        default:
            if ((temp_r0_5 != 2) && (temp_r0_5 != 3) && (temp_r0_5 != 4)) {

                return 0x1000;
            }

            return 0x3800;
        }
        break;
    case 13:
        if (setup->m_14 == 0) {
            var_r0 = 0x5000;

            return var_r0;
        }

        return 0x1000;
    }
}
