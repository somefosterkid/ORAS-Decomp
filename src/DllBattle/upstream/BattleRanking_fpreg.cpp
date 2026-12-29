//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleRanking.cpp
#include "types.h"
#include "DllBattle/upstream/BattleRanking.h"

// Puts who acts in this turn in order: the higher score first, and by chance where two are the same (all names are
// guesses).

extern "C" {
extern Unk_DllBattle_Hub_BattleRanking data_001092B0;
bool f_DllBattle_000003E0(void* dice, u32 most);
}

static void Swap(Unk_DllBattle_Rank& a, Unk_DllBattle_Rank& b) {
    Unk_DllBattle_Rank was = a;
    a = b;
    b = was;
}

//! DllBattle:0x0006B010 f_DllBattle_0006B010
extern "C" void f_DllBattle_0006B010(void* me, Unk_DllBattle_Rank* list, u32 count) {
    for (u32 i = 0; i < count; i++) {
        for (u32 j = i + 1; j < count; j++) {
            if (list[i].score > list[j].score) {
                continue;
            }
            if (list[i].score == list[j].score) {
                if (!f_DllBattle_000003E0(data_001092B0.dice, 2)) {
                    continue;
                }
            }
            Swap(list[i], list[j]);
        }
    }
}
