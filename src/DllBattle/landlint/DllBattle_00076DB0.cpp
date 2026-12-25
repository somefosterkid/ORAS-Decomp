//! DllBattle:0x00076DB0 sub_DllBattle_00076DB0
#include "types.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

static __forceinline void Kind(s32 &k, s32 f, const s32 &none) { if (k == 2 && f != 0) k = none; }
extern "C" s32 sub_DllBattle_00076DB0(void *mon) {
    const Unk_DllBattle_PokeParam *poke = static_cast<const Unk_DllBattle_PokeParam *>(mon);
    s32 var_r3;
    u8 temp_ip;
    s32 var_r1;
    s32 var_r2;
    var_r2 = poke->m_100[0];
    if (poke->m_1c[24] & 7) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    var_r1 = 0x12;
    Kind(var_r2, var_r3, var_r1);
    temp_ip = poke->m_100[1];
    if ((temp_ip != 2) || (var_r3 == 0)) {
        var_r1 = temp_ip;
    }
    {
        u8 a = var_r2;
        if (a != 0x12) {
            if ((u8)var_r1 == 0x12) var_r1 = a;
        } else {
            if ((u8)var_r1 == 0x12) var_r1 = 0;
            var_r2 = (u8)var_r1;
        }
    }
    return ((u32) (poke->m_100[2] << 0x1B) >> 0x11) | ((var_r1 & 0x1F) << 5) | (var_r2 & 0x1F);
}
