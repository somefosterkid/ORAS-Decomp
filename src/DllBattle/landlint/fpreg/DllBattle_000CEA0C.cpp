//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CEA0C f_DllBattle_000CEA0C
extern "C" void f_DllBattle_000CEA0C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Btl_MonCtx* flow_c = flow;
    u8 pokemon_c = pokemon;
    u32 message = 0x165;
    s32 value;
    bool first;
        value = f_DllBattle_00071668(4);
    first = value == pokemon_c;
    if (first) {
        value = *work;
    }
    if (first && value == 1) {
        f_DllBattle_00050884(flow_c, 1, pokemon_c);
        Btl_RequestText* r = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow_c, 3, pokemon_c));
        f_DllBattle_00051210(&r->text, 2, message);
        f_DllBattle_000511D8(&r->text, pokemon_c);
        f_DllBattle_0006D88C(flow_c, r);
        f_DllBattle_00050884(flow_c, 2, pokemon_c);
        *work = 0;
    }
}
