#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MOVECANDIDATE_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MOVECANDIDATE_H
#include "types.h"
// One entry of the work list sub_DllBattle_000C6B28 fills before picking one at random (name is a guess).
struct Unk_DllBattle_MoveCandidate {
    u8 m_0;     // PokeParam +0x19 of the pokemon that has the move
    u8 unk_1;
    u16 m_2;    // move id
};
#endif
