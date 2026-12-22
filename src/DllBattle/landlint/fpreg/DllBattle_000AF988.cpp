//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000AF988 f_DllBattle_000AF988
extern "C" void f_DllBattle_000AF988(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u8* list = f_DllBattle_0005070C(flow, 5);
    u32 i = 0;
    u32 n = i;
    for (; i < 5; i++) {
        if (f_DllBattle_00078818(user, data_DllBattle_000DCDF2[i], 1)) {
            list[n] = data_DllBattle_000DCDF2[i];
            n++;
        }
    }
    if (n != 0) {
        u8 pick = list[f_DllBattle_000506F8(n)];
        u8 who = pokemon;
        if (f_DllBattle_00071668(2) == who) {
            Btl_RequestRank *r = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xd, who));
            r->unk_17 = 2;
            r->unk_4 = pick;
            r->unk_C[0] = who;
            r->unk_16 = 1;
            f_DllBattle_0006D88C(flow, r);
        }
    }
}
