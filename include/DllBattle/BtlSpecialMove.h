// The moves with an effect of their own (0x0002ED6C): a table names the move parameter that marks such a move, when it may
// work, and the member that carries it out (0x0002E830, 0x0002EA58, 0x0002EBEC and 0x0002F388 are four of them).
#ifndef INCLUDE_DLLBATTLE_BTLSPECIALMOVE_H
#define INCLUDE_DLLBATTLE_BTLSPECIALMOVE_H

#include "types.h"
#include "DllBattle/BtlEventVar.h"

// the sub-object of the flow at +0x4328 (0x0006C34C passes it); only its address is seen
class BtlSpecialMove {
};

struct BtlSpecialMoveEntry {
    u16 m_param;        // number of the move parameter, 0 = the move is not of this kind
    u8 m_when;          // 0: always, 1: only for a pokemon in battle
    s32 (BtlSpecialMove::*m_func)(BtlServerFlow *flow, Unk_DllBattle_PokeParam *target, u16 waza, s32 value, u32 index);
};

extern const BtlSpecialMoveEntry data_DllBattle_000DC0E4[19];
extern const u8 data_DllBattle_000DB25B[4];     // id of the first pokemon of each client

#endif
