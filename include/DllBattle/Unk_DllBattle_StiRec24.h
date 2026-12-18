#ifndef UNK_DLLBATTLE_STIREC24_H
#define UNK_DLLBATTLE_STIREC24_H

#include "types.h"

// A record/row type of DllBattle's static tables; the words are typed from the game's template data
// (tools/g6/stigen.py, g6t731). The names are placeholders.
struct Unk_DllBattle_StiRec24 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
};

// the game copies these records one by one, the source read again per copy: an inline copy
// taking references (a plain assignment run is CSEd into one ldm + N stm by armcc)
inline void Assign(Unk_DllBattle_StiRec24& dst, const Unk_DllBattle_StiRec24& src) { dst = src; }

#endif
