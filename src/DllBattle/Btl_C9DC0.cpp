//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_RecEvent0D.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

u32 f_DllBattle_00071668(u8 key);
s32 f_DllBattle_0004F744(Unk_DllBattle_PokeParam* m, u32 k);

//! DllBattle:0x000C9DC0 f_DllBattle_000C9DC0
void f_DllBattle_000C9DC0(u32 a, Btl_MonCtx* ctx0, u8 id) {
    u8 tmp;
    Btl_MonCtx* ctx = ctx0;
    tmp = id;
    if (f_DllBattle_00071668(4) == tmp && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x46) != 0) {
        Unk_DllBattle_PokeParam* m = ctx->f_DllBattle_00058C4C(tmp);
        if (f_DllBattle_0004F744(m, 1) > 0) {
            Btl_RecEvent0D* r = (Btl_RecEvent0D*)sub_DllBattle_0006FCC0(ctx, 0xd, tmp);
            r->m_4 = 1;
            s32 v = f_DllBattle_0004F744(m, 1);
            r->m_c = tmp;
            r->m_17 = v;
            r->m_16 = 1;
            r->m_18 |= 3;
            r->m_0 |= 0x800000;
            sub_DllBattle_00051210(r->m_1c, 2, 0x1e1);
            sub_DllBattle_000511D8(r->m_1c, tmp);
            sub_DllBattle_0006D88C(ctx, r);
        }
    }
}
