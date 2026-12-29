#ifndef INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTCHECKS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTCHECKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentChecks.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// What the opponent asks before it chooses a move (guesses).

// What the computer's opponent looks at when it weighs a move (names are guesses).
struct Unk_DllBattle_Thinker {
    Btl_Rule* rule;
    Btl_MonCtx* flow;
    Btl_Field* field;
    u8 unk_C[0xC];
    u8 mode;
    u8 unk_19[3];
    Unk_DllBattle_PokeParam* pair[2];  // its own and the other one
    u8 unk_24[0x9E];
    u8 firstId;
    u8 secondId;
    u8 at;  // which of its moves
    u8 unk_C5;
    u16 move;
};

#endif
