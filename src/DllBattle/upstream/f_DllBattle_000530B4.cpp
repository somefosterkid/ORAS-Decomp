// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000530B4.cpp
#include "DllBattle/upstream/f_DllBattle_000530B4.h"
//! DllBattle:0x000530B4 f_DllBattle_000530B4
extern "C" const Unk_DllBattle_Cell* f_DllBattle_000530B4(Unk_DllBattle_CellOwner* me, u32 at) {
    if (at >= 7) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    const Unk_DllBattle_Cell* cells;
    switch (me->kind) {
        default:
            cells = data_DllBattle_000D84A8[at];
            break;
        case 1:
            cells = data_DllBattle_000D86E8[at];
            break;
        case 2:
            cells = data_DllBattle_000D8928[at];
            break;
    }
    return cells;
}
