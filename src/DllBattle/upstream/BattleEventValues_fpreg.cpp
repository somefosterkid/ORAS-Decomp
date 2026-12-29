//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventValues.cpp
#include "DllBattle/upstream/BattleFlow.h"

// The values of the event that is running: each has a label, a kind and limits (all names are guesses).

// Two labels are not for values: one is an empty place, the other the mark between two events.
//! DllBattle:0x00071668 f_DllBattle_00071668
extern "C" u32 f_DllBattle_00071668(u32 label) {
    if (label == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (label == 1) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    const Btl_EventValues* all = &data_DllBattle_000073D4;
    for (u32 i = all->top; i < 0x60; i++) {
        if (all->labels[i] == label) {
            return all->values[i];
        }
        if (all->labels[i] == 0) {
            break;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}
