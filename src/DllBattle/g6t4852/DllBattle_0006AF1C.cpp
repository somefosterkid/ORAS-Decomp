//! DllBattle:0x0006AF1C sub_DllBattle_0006AF1C
#include "types.h"
#include "DllBattle/sub_DllBattle_0006AF1C.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/sub_DllBattle_0006B618.h"

extern "C" s32 sub_DllBattle_0006AF1C(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *poke, s32 value) {
    s32 value2;
    if (value == 0) {
        value2 = 0;
    } else {
        value2 = sub_DllBattle_00075DB4(poke, 2);
    }
    const int &k0 = 0;  // needed for the match
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, poke->m_19);
    sub_DllBattle_00071748(0x53, value2);
    sub_DllBattle_00071748(0x42, k0);
    sub_DllBattle_000716F0(ctx, 0x12);
    if (poke->m_1c[21] & 7) {
        sub_DllBattle_0006B618(0x42, 1);
    }
    if (poke->m_1c[31] & 7) {
        sub_DllBattle_0006B618(0x42, 1);
    }
    if ((poke->m_1c[32] & 7) || (poke->m_1c[30] & 7)) {
        sub_DllBattle_0006B618(0x53, 1);
    }
    u8 value3 = sub_DllBattle_00071668(0x53);
    u8 value4 = sub_DllBattle_00071668(0x42);
    sub_DllBattle_000715CC();
    if ((value4 == 0) && (value3 != 0)) {
        return 1;
    }
    return 0;
}
