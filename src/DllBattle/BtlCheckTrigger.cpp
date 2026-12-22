//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlRewardCalc.h"
#include "DllBattle/Unk_000508A8.h"
#include "DllBattle/Unk_DllBattle_AbilityCtx.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" s32 sub_DllBattle_000821E8(u32 id, u32 *out);
u32 f_DllBattle_0005BCEC(void *mon, u32 k);
u32 f_DllBattle_00050780(void *mon);

//! DllBattle:0x00050B84 f_DllBattle_00050B84
void f_DllBattle_00050B84(Unk_000508A8 *self, Unk_DllBattle_AbilityCtx *ctx, u32 side, u32 kind)
{
    u32 flags;
    if ((u32)sub_DllBattle_00071668(2) != side)
        return;
    if (sub_DllBattle_000821E8(0x2f, &flags) != 0 && (flags & 4) == 0)
        return;
    bool hit;
    Unk_DllBattle_AbilityCtx* a_27 = ctx;
    Unk_DllBattle_PokeParam *mon = (Unk_DllBattle_PokeParam *)sub_DllBattle_00058C4C(a_27, side);
    switch (kind) {
    case 0x27:
        hit = sub_DllBattle_0007399C(mon) != 0 || f_DllBattle_0005BCEC(mon, 6) != 0;
        break;
    case 0x26:
        hit = sub_DllBattle_0007399C(mon) != 0;
        break;
    case 0x28:
        hit = f_DllBattle_00050780(mon) != 0;
        break;
    default:
        hit = f_DllBattle_0005BCEC(mon, kind) != 0;
        break;
    }
    if (hit) {
        self->f_DllBattle_000508A8();
        u32 a_70 = side;
        ctx->f_DllBattle_00050884(0, a_70);
    }
}
