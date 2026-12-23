#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C1310 f_DllBattle_000C1310
static inline Unk_DllBattle_PokeParam* GetMon(Btl_MonCtx* const &flow, const u8 &pokemon) { return f_DllBattle_00058C4C(flow, pokemon); }
static inline u32 Check(Btl_MonCtx* flow, u8 pokemon) { return f_DllBattle_0004F808(flow, pokemon); }
extern "C" void f_DllBattle_000C1310(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 count;
    if (f_DllBattle_00071668(2) == pokemon) {
        count = f_DllBattle_0004FA68(GetMon(flow, pokemon), 3);
        if (count != 0) {
            if (count >= 7U) {
                count = 6;
            }
            if (f_DllBattle_000506F8(data_DllBattle_000DED28[count]) != 0) {
                f_DllBattle_0006B618(0x23, 0x1F);
                return;
            }
        }
        if (Check(flow, pokemon) != 0) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}
