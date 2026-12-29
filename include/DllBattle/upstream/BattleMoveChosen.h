#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEMOVECHOSEN_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEMOVECHOSEN_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleMoveChosen.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllBattle/upstream/PanelAnswer.h"

// Waits for the answer on the panel with the moves and keeps it (all names are guesses).

struct Unk_DllBattle_Select {
    u8 unk_0[0x20];
    Unk_AnswerPanel* first;
    Unk_MoveAnswer* moves;
    Unk_AnswerPanel* place;
    Unk_AnswerPanel* now;
    u8 how;
    u8 picks[3];
    u8 where[3];
    u8 step;
    u8 slot;
    u8 unk_39[0x6];
    u8 item;
    u8 unk_40;
};

struct Unk_DllBattle_Chosen {
    u8 unk_0[0x38];
    u32 state;
    u32 unk_3C;
    u8 slot;
    u8 kind;
    u8 unk_42;
    u8 places[8];
    u8 unk_4B;
    u8 unk_4C[0x10];
    Unk_DllBattle_Select select;
};

#endif
