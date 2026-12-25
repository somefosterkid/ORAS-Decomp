//! DllBattle:0x000302E4 sub_DllBattle_000302E4
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/sub_DllBattle_00000BE0.h"
#include "DllBattle/sub_DllBattle_00000BE8.h"

extern "C" s32 sub_DllBattle_000302E4(s32, Unk_DllBattle_BtlSetup *setup, s32, Unk_DllBattle_PokeParam *poke, s32 value) {
    f32 value2;
    s32 value3;
    Unk_DllBattle_BtlDex *dex;
    s32 result;
    s32 value4;
    u16 value5;
    s32 result2;
    u32 value6;
    u32 value7;
    Unk_DllBattle_BtlRuleField *btlRuleField;

    value7 = value - 2;
    switch (value7) {
    default:
    case 2:
    case 3:
    case 9:
    case 10:
    case 12:
        return 0x1000;
    case 1:
        result = 0x1800;
        return result;
    case 0:
        return 0x2000;
    case 4:
        if ((sub_DllBattle_00075DB4(poke, 0xA) == 0) && (sub_DllBattle_00075DB4(poke, 6) == 0)) {

            return 0x1000;
        }
        return 0x3000;
    case 5:
        value3 = setup->m_4->m_10->m_a8;
        if (!(value3 & 1)) { if (!(value3 & 0x4000)) {

            return 0x1000;
        } }
        return 0x3800;
    case 6:
        value6 = (u16)sub_DllBattle_0007A934(poke, 0xF);
        if ((u32) value6 < 0x1EU) {
            value5 = 0x29 - value6;
            if ((u32) value5 > 0x28U) {
                value5 = 0x28;
            }
            if (value5 == 0) {
                value2 = -0.5f;
            } else {
                value2 = (f32) (value5 << 0xC) + 0.5f;
            }
            return ((s32) value2 / 10);
        }

        return 0x1000;
    case 7:
        dex = setup->m_4->m_10->m_84;
        if ((dex != 0) && (sub_DllBattle_00000BE0(dex, poke->m_c, 0) != 0)) {

            return 0x3000;
        }

        return 0x1000;
    case 8:
        result2 = (setup->m_14 * 0x4CD) + 0x1000;
        if (result2 > 0x4000) {
            result2 = 0x4000;
        }
        return result2;
    case 11:
        btlRuleField = &setup->m_4->m_10->m_4;
        value4 = sub_DllBattle_00000BE8(1);
        switch (btlRuleField->m_7) {
        case 3:
        case 14:

            return 0x3800;
        case 15:
        case 41:

            return 0x3800;
        default:
            if ((value4 != 2) && (value4 != 3) && (value4 != 4)) {

                return 0x1000;
            }

            return 0x3800;
        }
        break;
    case 13:
        if (setup->m_14 == 0) {
            result = 0x5000;

            return result;
        }

        return 0x1000;
    }
}
