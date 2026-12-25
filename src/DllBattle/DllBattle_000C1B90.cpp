//@flags: fpreg
//! DllBattle:0x000C1B90 sub_DllBattle_000C1B90
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static __forceinline void RemoveRecs(u16 id, u8 who) {
    Btl_Rec38 *rec = f_DllBattle_000512FC(0, who);
    while (rec != 0) {
        if (rec->GetM38() == id) {
            f_DllBattle_00051108(rec);
            rec = f_DllBattle_000512FC(0, who);
        } else {
            rec = f_DllBattle_000512AC(rec);
        }
    }
}

static __forceinline s32 Call1(Unk_DllBattle_PokeParam * a0, const s32 &a1) { return f_DllBattle_0005BCEC(a0, a1); }
extern "C" void sub_DllBattle_000C1B90(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work) {
    if (f_DllBattle_00071668(2) == pokemon && work[6] != 0) {
        Unk_DllBattle_PokeParam *mon = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_00063DCC(mon) == 0) {
            if (Call1(mon, 0x19) != 0) {
                Btl_RequestText *action = static_cast<Btl_RequestText *>(f_DllBattle_0006FCC0(flow, 3, pokemon));
                f_DllBattle_00051210(&action->text, 2, 0x2CB);
                f_DllBattle_000511D8(&action->text, pokemon);
                f_DllBattle_0006D88C(flow, action);
            } else {
                Btl_RequestText *action = static_cast<Btl_RequestText *>(f_DllBattle_0006FCC0(flow, 3, pokemon));
                f_DllBattle_00051210(&action->text, 2, 0x2CE);
                f_DllBattle_000511D8(&action->text, pokemon);
                f_DllBattle_0006D88C(flow, action);
                RemoveRecs(factor->GetM38(), mon->GetM19());
            }
        }
    }
}
