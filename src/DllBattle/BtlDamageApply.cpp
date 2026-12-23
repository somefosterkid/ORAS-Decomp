#include "types.h"
#include "DllBattle/BtlDamageApply.h"

static void SubtractHp(u32 hp, u32 a, Unk_DllBattle_PokeParam *mon)
{
    if (hp > a) {
        mon->m_10 = hp - a;
    } else {
        mon->m_10 = 0;
        sub_003B4B88(mon->m_0);
    }
}

//! DllBattle:0x0006D748 f_DllBattle_0006D748
void f_DllBattle_0006D748(BtlDamageSideCtx *ctx, Unk_DllBattle_PokeParam *mon, u32 amount, int heal)
{
    int heal_c = heal;
    if (sub_001DBCF4(ctx->m_04->m_10, 4) != 0) {
        return;
    }
    u32 a = (u16)amount;
    u32 hp = mon->m_10;
    u32 tmp = hp;
    u32 hp_c = tmp;
    SubtractHp(hp_c, a, mon);
    if (heal_c == 0) {
        BtlDamageSideCtx *c1 = ctx;
        sub_DllBattle_00071F78(c1->m_0c, 1, mon->m_19, (u16)amount);
        return;
    }
    BtlDamageSideCtx *c2 = ctx;
    sub_DllBattle_00071F78(c2->m_0c, 2, mon->m_19, (u16)amount);
}
