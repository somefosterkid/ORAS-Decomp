#ifndef DLLBATTLE_BTLPPRESTORECMD_H
#define DLLBATTLE_BTLPPRESTORECMD_H
#include "types.h"
#include "DllBattle/Unk_BattleActEffect.h"

// The action "give pp back to one move" (sub_DllBattle_00022994 runs it).
struct BtlPpRestoreCmd {
    u32 m_00_lo : 8;
    u32 m_slot : 5;             // who acts
    u32 m_00_hi : 19;
    u8 m_amount;                // +4
    u8 m_target;                // +5
    u8 m_index;                 // +6: move slot 0-3
    u8 m_shownOnly : 1;         // +7
    u8 m_evenFainted : 1;
    u8 : 6;
    Unk_BattleActEffect m_effect;   // +8
};
#endif
