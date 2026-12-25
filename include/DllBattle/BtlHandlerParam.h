#pragma once
// The records the battle handlers hand to the server flow to have an effect carried out: a head word, then the data.
#include "types.h"
#include "DllBattle/Unk_BattleActEffect.h"

struct BtlHandlerHead {
    u32 m_0 : 8;
    u32 m_pokeId : 5;       // the pokemon whose ability or item does it
    u32 m_13 : 10;
    u32 m_showAbility : 1;  // commands 0x66 and 0x67 around the effect
    u32 m_24 : 8;
};

// heal a pokemon (0002275C)
struct BtlHandlerParamHeal {
    BtlHandlerHead m_head;
    u16 m_amount;           // +4
    u8 m_target;            // +6: pokemon id
    u8 m_force;             // +7: heals even when heal block holds
    Unk_BattleActEffect m_effect;   // +8: the message; m_kind 0: the default one
};
