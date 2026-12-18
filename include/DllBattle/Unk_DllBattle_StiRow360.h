#ifndef UNK_DLLBATTLE_STIROW360_H
#define UNK_DLLBATTLE_STIROW360_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_StiRec24.h"

// A record/row type of DllBattle's static tables; the words are typed from the game's template data
// (tools/g6/stigen.py, g6t731). The names are placeholders.

struct Unk_DllBattle_StiRow360 {
    s32 unk_0;
    s32 unk_4;
    Unk_DllBattle_StiRec24 rec[10];
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
    f32 unk_110;
    s32 unk_114;
    s32 unk_118;
    s32 unk_11C;
    s32 unk_120;
    s32 unk_124;
    s32 unk_128;
    s32 unk_12C;
    s32 unk_130;
    s32 unk_134;
    s32 unk_138;
    s32 unk_13C;
    s32 unk_140;
    s32 unk_144;
    s32 unk_148;
    s32 unk_14C;
    s32 unk_150;
    s32 unk_154;
    s32 unk_158;
    s32 unk_15C;
    s32 unk_160;
    s32 unk_164;
};

// one memcpy per row copy without a shared temporary (stigen.ROW_ASSIGN; plain '=' judged closer)
inline void Assign(Unk_DllBattle_StiRow360& dst, const Unk_DllBattle_StiRow360& src) { dst = src; }

#endif
