//! DllBattle:0x0006D6F0 sub_DllBattle_0006D6F0
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0006D6F0(Unk_DllBattle_PokeParam *mon) {
    u32 id = mon->GetM19();
    for (Btl_Rec38 *f = f_DllBattle_000512FC(4, id); f != 0; f = f_DllBattle_000512FC(4, id)) {
        if (f_DllBattle_0004FF0C(f, 4) != 0) break;
        f_DllBattle_00051108(f);
    }
}
