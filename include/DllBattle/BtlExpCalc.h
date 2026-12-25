// Experience and effort value gain after a pokemon faints (0x00031998, 0x000311F0). Names are guesses.
#ifndef INCLUDE_DLLBATTLE_BTLEXPCALC_H
#define INCLUDE_DLLBATTLE_BTLEXPCALC_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_317C8.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// one side's party as the calculation reads it
struct BtlExpParty {
    Unk_DllBattle_PokeParam *m_member[6];
    u8 m_count;

    Unk_DllBattle_PokeParam *Get(u8 i) const { return i < m_count ? m_member[i] : 0; }
};

// what one party member gains
struct BtlExpGain {
    u32 m_exp;
    u16 m_hp;
    u16 m_attack;
    u16 m_defense;
    u16 m_speed;
    u16 m_spAttack;
    u16 m_spDefense;
    bool m_boosted;     // +0x10: 0x000311F0 raised the value
    bool m_shared;      // +0x11: gained without having met the fainted pokemon
    bool m_12;

    __forceinline void Clear() {
        m_exp = 0;
        m_boosted = false;
        m_shared = false;
        m_12 = true;
        m_hp = m_attack = m_defense = m_speed = m_spAttack = m_spDefense = 0;
    }
};

// one row of the effort value table: personal data id, stat, and the held item that raises it
struct BtlEffortRow {
    u8 m_personalId;
    u8 m_stat;
    u16 m_item;
};

#endif
