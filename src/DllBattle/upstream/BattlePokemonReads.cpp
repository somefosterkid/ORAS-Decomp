// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePokemonReads.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattlePokemonReads.h"
//! DllBattle:0x00075B9C f_DllBattle_00075B9C
extern "C" u8 f_DllBattle_00075B9C(Btl_Rule* self, u8 side) {
    switch (self->setup->mode) {
        case 2:
            return 3;
        case 1:
            if (self->setup->unk_49 != 0) {
                if (self->setup->unk_0 == 3) {
                    return 1;
                }
                u32 other = self->setup->unk_4C[(side + 2) & 3];
                if (other != 0 && f_DllBattle_00000690(other) != 0) {
                    return 1;
                }
            }
            return 2;
        case 0:
        case 3:
            return 1;
        case 4:
            return self->clients[side]->unk_BC;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 1;
}

