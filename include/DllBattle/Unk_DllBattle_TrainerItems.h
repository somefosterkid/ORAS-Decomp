#ifndef DLLBATTLE_UNK_TRAINERITEMS_H
#define DLLBATTLE_UNK_TRAINERITEMS_H

#include "types.h"

// The items a computer trainer may still use in the battle (0x00006F18 picks the next one and clears its slot).
struct Unk_DllBattle_TrainerItems {
    u8 m_unk0[0x1cc];
    u16 m_items[4];
};
struct Unk_DllBattle_TrainerParty;   // counted by 0x00079794: members alive

// an item attribute and the condition it acts on
struct Unk_DllBattle_ItemEffect {
    u8 m_param;
    u8 m_id;
};
extern "C" const u8 data_DllBattle_000DB267[4];   // per slot: usable while at most this many pokemon are left
extern "C" const Unk_DllBattle_ItemEffect data_DllBattle_000DBE7A[6];   // attributes curing a condition
extern "C" const Unk_DllBattle_ItemEffect data_DllBattle_000DBE86[7];   // attributes raising a stat
extern "C" const u16 *const data_DllBattle_0010934C[6];   // item lists ending in 0, a later list is preferred

#endif
