#ifndef DLLBATTLE_PRIZECALC_H
#define DLLBATTLE_PRIZECALC_H

#include "types.h"

struct Unk_DllBattle_PrizeRules {
    u8 m_pad[0xb3];
    u8 m_noPrize;
};

// Battle state holding the prize money and its multiplier flags.
struct Unk_DllBattle_PrizeCalc {
    u8 m_pad0[0x10];
    Unk_DllBattle_PrizeRules* m_rules;
    u8 m_pad1[0x804 - 0x14];
    u32 m_money;
    u8 m_pad2[0x81c - 0x808];
    u8 m_flags;
    u8 m_pad3[0xa50 - 0x81d];
    u8 m_doubleA;
    u8 m_doubleB;
    u32 GetPrizeMoney() const;
};

#endif
