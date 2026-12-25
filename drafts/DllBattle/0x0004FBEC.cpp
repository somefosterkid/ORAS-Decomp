//@flags: O2
//! DllBattle:0x0004FBEC sub_DllBattle_0004FBEC
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" __softfp void sub_DllBattle_0004FBEC(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work, u32 a, u32 b, f32 c, u32 d)
{
  Btl_MonCtx * flow_l = flow;
  u8 pokemon_l = pokemon;
    Btl_MonCtx *flow_c = flow_l;
    u32 type = 1;
    u8 pokemon_in = pokemon_l;
    if (f_DllBattle_00071668(3) == pokemon_in) {
        Btl_RequestSide *r = (Btl_RequestSide *)f_DllBattle_0006FCC0(flow_c, 0x19, pokemon_in);
        r->unk_4 = b;
        r->unk_C = a;
        *(f32 *)&r->unk_8 = c;
        f_DllBattle_00051210(&r->text, type, (u16)d);
        f_DllBattle_000511D8(&r->text, a);
        f_DllBattle_0006D88C(flow_c, r);
    }
}
