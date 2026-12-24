//@flags: O2
#include "DllBattle/BtlEventHandlers.h"
extern "C" s32 sub_DllBattle_00050EB0(u16, int);
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
static inline void Send(Btl_Rec38 *r, int n) { f_DllBattle_0006B618(0x27, (u8)Get(r, n)); }
//! DllBattle:0x000B0C1C f_DllBattle_000B0C1C
extern "C" void f_DllBattle_000B0C1C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_Rec38 *f = factor;
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x26) == 0) {
        Send(f, 3);
    }
}
