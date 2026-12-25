//@flags: O2
//! DllBattle:0x00075DB4 sub_DllBattle_00075DB4
#include "types.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
extern "C" s32 sub_DllBattle_00075DB4(Unk_DllBattle_PokeParam *pokeParam, u8 value) {
    s32 value2;
    s32 value3;
    s32 value4;
    if (value != 0x12) {
        value4 = pokeParam->m_100[0];
        if (pokeParam->m_1c[24] & 7) {
            value2 = 1;
        } else {
            value2 = 0;
        }
        value3 = 0x12;
        if ((value4 == 2) && (value2 != 0)) {
            value4 = value3;
        }
        if ((pokeParam->m_100[1] != 2) || (value2 == 0)) {
            value3 = pokeParam->m_100[1];
        }
        u8 t_ip = (u8)value4;
        if (t_ip != 0x12) {
            u8 t_r4 = (u8)value3;
            if (t_r4 == 0x12) {
                value3 = t_ip;
            }
        } else {
            if ((u8)value3 == 0x12) {
                value3 = 0;
            }
            value4 = (u8)value3;
        }
        if ((u8)value4 == value || (u8)value3 == value || pokeParam->m_100[2] == value) {
            return 1;
        }
        return 0;
    }
    return 0;
}
