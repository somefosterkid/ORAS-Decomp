//@flags: O2
#include "DllBattle/BtlEventHandlers.h"
extern "C" s32 sub_DllBattle_00050EB0(u16, int);
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
static inline void Send(Btl_Rec38 *r, int n) { f_DllBattle_0006B618(0x25, Get(r, n)); }
//! DllBattle:0x000AFE64 f_DllBattle_000AFE64
extern "C" void f_DllBattle_000AFE64(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_Rec38 *f = factor;
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x3A) == 3) {
        Send(f, 3);
    }
}
