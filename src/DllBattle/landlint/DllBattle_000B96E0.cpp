#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B96E0 f_DllBattle_000B96E0
extern "C" void f_DllBattle_000B96E0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Unk_DllBattle_PokeParam* attacker;
    Unk_DllBattle_PokeParam* target;
    u32 base;
    u32 power;
    if (f_DllBattle_00071668(3) == pokemon) {
        attacker = f_DllBattle_00058C4C(flow, pokemon);
        target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        base = f_DllBattle_0006D410(flow, attacker, 0);
        power = f_DllBattle_00000420(f_DllBattle_0006D410(flow, target, 0) * 0x19, base) + 1;
        if (power > 0x96U) {
            power = 0x96;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}
