// g6t1002: the records DllBattle 0x0001F384 (a move hitting every target of a sorted list) builds and reads.
#ifndef DLLBATTLE_UNK_DLLBATTLE_0001F384_H
#define DLLBATTLE_UNK_DLLBATTLE_0001F384_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

struct Unk_DllBattle_PokeParam;

// the move being used: +0 move id, +2 a u16 passed on to sub_DllBattle_0006A408, +6 a byte put in the hit record
struct Unk_DllBattle_MoveArg {
    u16 m_0;
    u16 m_2;
    u8 unk_4[2];
    u8 m_6;
};

// the 7-byte hit record given to sub_DllBattle_00075FD0
struct Unk_DllBattle_DmgRec {
    u16 m_0;    // move id
    u16 m_2;    // damage
    u8 m_4;     // MoveArg::m_6
    u8 m_5;     // attacker slot id
    u8 m_6;     // sub_DllBattle_00072018 index of the attacker
};

// the argument record of sub_DllBattle_0006A408
struct Unk_DllBattle_HitRec {
    Unk_DllBattle_PokeParam *m_0;   // attacker
    u16 m_4;                        // MoveArg::m_2
};
#endif
