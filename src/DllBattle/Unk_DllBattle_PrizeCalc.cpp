#include "DllBattle/Unk_DllBattle_PrizeCalc.h"

//! DllBattle:0x00077BDC _ZNK23Unk_DllBattle_PrizeCalc13GetPrizeMoneyEv
u32 Unk_DllBattle_PrizeCalc::GetPrizeMoney() const {
    if (m_rules->m_noPrize) return 0;
    u32 money = m_money;
    if (m_flags & 8) return money;
    u32 mult = 1;
    if (m_doubleA) mult = 2;
    if (m_doubleB) mult <<= 1;
    if (mult > 1) {
        money *= mult;
        if (money > 99999) money = 99999;
    }
    return money;
}
