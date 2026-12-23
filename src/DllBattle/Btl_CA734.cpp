#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_00063DCC.h"

u32 f_DllBattle_00071668(u8 key);
s32 f_DllBattle_0006B98C(Btl_MonCtx* ctx);
void f_DllBattle_00050374(u32 a, Unk_DllBattle_PokeParam* m, u32* out);
void f_DllBattle_0004ED60(Btl_MonCtx* ctx, u32 a, u32 b, u32 c, u32 d);

//! DllBattle:0x000CA734 f_DllBattle_000CA734
void f_DllBattle_000CA734(u32 a, Btl_MonCtx* ctx, u32 id) {
    if (f_DllBattle_00071668(4) == id && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_0006B98C(ctx) == 0) {
        Unk_DllBattle_PokeParam* m = ctx->f_DllBattle_00058C4C(id);
        Unk_DllBattle_PokeParam* o = ctx->f_DllBattle_00058C4C((u8)f_DllBattle_00071668(3));
        u8 t0 = ((Unk_00063DCC*)m)->f_DllBattle_0007A934(0x12);
        u8 t1 = ((Unk_00063DCC*)o)->f_DllBattle_0007A934(0x12);
        if (t0 != 2 && t1 != 2 && t0 != t1) {
            u32 v;
            f_DllBattle_00050374(7, m, &v);
            f_DllBattle_0004ED60(ctx, id, 7, v, 0x1e);
        }
    }
}
