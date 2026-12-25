//! DllBattle:0x00076DB0 sub_DllBattle_00076DB0
#include "types.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

static __forceinline void Kind(s32 &k, s32 f, const s32 &none) { if (k == 2 && f != 0) k = none; }
extern "C" s32 sub_DllBattle_00076DB0(void *mon) {
    const Unk_DllBattle_PokeParam *poke = static_cast<const Unk_DllBattle_PokeParam *>(mon);
    s32 value;
    s32 none2;
    s32 value2;
    value2 = poke->m_100[0];
    if (poke->m_1c[24] & 7) {
        value = 1;
    } else {
        value = 0;
    }
    none2 = 0x12;
    Kind(value2, value, none2);
    if ((poke->m_100[1] != 2) || (value == 0)) {
        none2 = poke->m_100[1];
    }
    u8 a = value2;
    if (a != 0x12) {
        if ((u8)none2 == 0x12) none2 = a;
    } else {
        if ((u8)none2 == 0x12) none2 = 0;
        value2 = (u8)none2;
    }
    return ((u32) (poke->m_100[2] << 0x1B) >> 0x11) | ((none2 & 0x1F) << 5) | (value2 & 0x1F);
}
