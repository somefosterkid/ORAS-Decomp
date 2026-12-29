//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventFactorItem.cpp
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/EventFactorItem.h"

extern "C" {
extern const Unk_DllBattle_ItemEntry_EventFactorItem data_DllBattle_000DDA04[];
u32 f_DllBattle_0007A8BC(Unk_DllBattle_PokeParam* pokemon, u32 value);
Btl_Rec38* f_DllBattle_00050EFC(u32 type, u32 subId, u32 value, u32 speed, u32 pokemon, void* handlers,
                                      u32 count);
}

static Btl_Rec38* AddFactor(Unk_DllBattle_PokeParam* user, u32 item) {
    for (u32 i = 0; i < 0xB8; i++) {
        if (data_DllBattle_000DDA04[i].item == item) {
            u16 speed = f_DllBattle_0007A8BC(user, 0xC);
            u32 id = f_DllBattle_0007CA20(user);
            u32 count;
            void* list = data_DllBattle_000DDA04[i].get(&count);
            return f_DllBattle_00050EFC(5, static_cast<u16>(item), 6, speed, id, list, static_cast<u16>(count));
        }
    }
    return 0;
}
//! DllBattle:0x000B5124 f_DllBattle_000B5124
extern "C" Btl_Rec38* f_DllBattle_000B5124(Unk_DllBattle_PokeParam* user) {
    u16 item = user->GetM12();
    if (item != 0) {
        return AddFactor(user, item);
    }
    return 0;
}
