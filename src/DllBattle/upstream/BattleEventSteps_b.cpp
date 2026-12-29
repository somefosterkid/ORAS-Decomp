// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventSteps.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleEventSteps.h"

extern "C" {
extern const Unk_DllBattle_FactorEntry8 data_DllBattle_000E0AF8[];
Btl_Rec38* f_DllBattle_00050EFC(u32 type, u32 subId, u32 value, u32 speed, u32 pokemon, void* handlers,
                                      u32 count);
void f_DllBattle_00050EC8(Btl_Rec38* factor, u32 index, u32 value);
u8 f_DllBattle_0007AB50(void* rule, u8 side);
}

static bool OnlyRaises(u16 move) {
    if (f_DllBattle_00000830(move) == 2) {
        u32 count = f_DllBattle_00001550(move);
        if (count != 0) {
            for (u32 i = 0; i < count; i++) {
                s32 by;
                f_DllBattle_00001558(move, i, &by);
                if (by < 0) {
                    return false;
                }
            }
            return true;
        }
    }
    return false;
}

//! DllBattle:0x0006B568 f_DllBattle_0006B568
extern "C" u32 f_DllBattle_0006B568(Btl_MonCtx* flow, u8 pokemon, u32 value) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(3) != pokemon &&
        f_DllBattle_00071668(0x16) == value) {
        u16 move = f_DllBattle_00071668(0x12);
        if (!OnlyRaises(move)) {
            return f_DllBattle_0006B618(0x41, 1);
        }
    }
    return 0;
}
