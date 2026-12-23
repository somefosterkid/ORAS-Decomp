#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B9ACC f_DllBattle_000B9ACC
extern "C" void f_DllBattle_000B9ACC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 slot = f_DllBattle_00050160(user, factor->GetM38());
        u16 power;
        if (slot == 4) {
            power = 0x28;
        } else {
            u8 left = f_DllBattle_00056714(user, slot);
            if (left >= 5) {
                left = 4;
            }
            power = data_DllBattle_000DEB9C[left];
        }
        f_DllBattle_0006B618(0x31, power);
    }
}
