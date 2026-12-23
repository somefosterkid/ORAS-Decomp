//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C1398 f_DllBattle_000C1398
extern "C" void f_DllBattle_000C1398(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 ability;
    u32 i;
    u16* pair;
    if (f_DllBattle_00071668(3) == pokemon) {
        ability = f_DllBattle_00050738(f_DllBattle_00058C4C(flow, pokemon));
        i = 0;
        do {
            pair = &data_DllBattle_000DED18[i];
            if ((pair[0] == ability) || (pair[1] == ability)) {
                return;
            }
            i += 2;
        } while (i < 8U);
        Btl_RequestBytes *request = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
        request->unk_5 = 3;
        request->unk_4 = pokemon;
        request->unk_6 = 0;
        f_DllBattle_0006D88C(flow, request);
    }
}
