//@flags: O2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BD014 f_DllBattle_000BD014
static inline Unk_DllBattle_PokeParam* GetMon(Btl_MonCtx* flow, u8 pokemon) { return f_DllBattle_00058C4C(flow, pokemon); }
extern "C" void f_DllBattle_000BD014(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if ((f_DllBattle_00071668(2) == pokemon) && (f_DllBattle_00050988(GetMon(flow, pokemon), 0) != 0)) {
        f_DllBattle_0006B618(0x23, 0x1F);
    }
}
