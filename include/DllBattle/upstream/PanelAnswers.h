#ifndef INCLUDE_DLLBATTLE_UPSTREAM_PANELANSWERS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_PANELANSWERS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PanelAnswers.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllBattle/upstream/PanelAnswer.h"

// What the player answered on the panels of the lower screen
// (all names are guesses).

struct Unk_DllBattle_Select_PanelAnswers {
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
    u8 unk_39[0x7];
    u8 unk_40;
};

#endif
