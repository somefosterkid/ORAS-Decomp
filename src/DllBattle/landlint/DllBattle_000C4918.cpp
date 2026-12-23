#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C4918 f_DllBattle_000C4918
static inline Unk_DllBattle_PokeParam* GetMon(Btl_MonCtx* flow, u8 pokemon) { return f_DllBattle_00058C4C(flow, pokemon); }
static inline u32 Check(Btl_MonCtx* const &flow, const u8 &pokemon) { Btl_MonCtx* q = flow; u8 b = pokemon; return f_DllBattle_0004F808(q, b); }
extern "C" void f_DllBattle_000C4918(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (f_DllBattle_00050988(GetMon(flow, pokemon), 0) != 0) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
        if (Check(flow, pokemon) != 0) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}
