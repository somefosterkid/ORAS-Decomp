#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BA958 f_DllBattle_000BA958
extern "C" void f_DllBattle_000BA958(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    s32 power;
    s32 ratio;
    Unk_DllBattle_PokeParam* attacker;
    Unk_DllBattle_PokeParam* target;
    u32 base;
    if (f_DllBattle_00071668(3) == pokemon) {
        attacker = f_DllBattle_00058C4C(flow, pokemon);
        target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        base = f_DllBattle_0006D410(flow, attacker, 0);
        ratio = f_DllBattle_00000A58(base, f_DllBattle_0006D410(flow, target, 0));
        if (ratio >= 4) {
            power = 0x96;
        } else if (ratio >= 3) {
            power = 0x78;
        } else if (ratio >= 2) {
            power = 0x50;
        } else if (ratio >= 1) {
            power = 0x3C;
        } else {
            power = 0x28;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}
