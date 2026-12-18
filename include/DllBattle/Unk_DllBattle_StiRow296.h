#ifndef UNK_DLLBATTLE_STIROW296_H
#define UNK_DLLBATTLE_STIROW296_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_StiRec24.h"

// A record/row type of DllBattle's static tables; the words are typed from the game's template data
// (tools/g6/stigen.py, g6t731). The names are placeholders.

struct Unk_DllBattle_StiRow296 {
    s32 unk_0;
    s32 unk_4;
    Unk_DllBattle_StiRec24 rec[8];
    s32 unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    s32 unk_D8;
    s32 unk_DC;
    f32 unk_E0;
    s32 unk_E4;
    s32 unk_E8;
    s32 unk_EC;
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
    s32 unk_110;
    s32 unk_114;
    s32 unk_118;
    s32 unk_11C;
    s32 unk_120;
    s32 unk_124;
};

// one memcpy per row copy without a shared temporary (stigen.ROW_ASSIGN; plain '=' judged closer)
inline void Assign(Unk_DllBattle_StiRow296& dst, const Unk_DllBattle_StiRow296& src) { dst = src; }

#endif
