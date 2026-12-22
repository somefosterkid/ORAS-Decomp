//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_DllBattle_AbilityCtx.h"
#include "DllBattle/Btl_RecEvent06.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_0004FB5C.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "proto/sub_DllBattle_00051230.h"

u32 f_DllBattle_00071668(u8 key);

//! DllBattle:0x000C8E98 f_DllBattle_000C8E98
void f_DllBattle_000C8E98(u32 a, Btl_MonCtx* ctx, u32 id) {
    if (f_DllBattle_00071668(2) == id) {
        bool opened = false;
        u8 ids[12];
        u32 flags = sub_DllBattle_00050AB4(ctx, id);
        u32 n = sub_DllBattle_0004FB5C(ctx, flags | 0x100, ids);
        for (u32 i = 0; i < n; i = (i + 1) & 0xff) {
            Unk_DllBattle_PokeParam* m = ctx->f_DllBattle_00058C4C(ids[i]);
            if (sub_DllBattle_0005BCEC(m, 2)) {
                if (!opened) {
                    opened = true;
                    ((Unk_DllBattle_AbilityCtx*)ctx)->f_DllBattle_00050884(1, id);
                }
                Btl_RecEvent06* r = (Btl_RecEvent06*)sub_DllBattle_0006FCC0(ctx, 6, id);
                r->m_6 = ids[i];
                r->m_4 = sub_DllBattle_00051230(m, 8);
                sub_DllBattle_00051210(r->m_c, 2, 0x1e4);
                sub_DllBattle_000511D8(r->m_c, ids[i]);
                sub_DllBattle_0006D88C(ctx, r);
            }
        }
        if (opened)
            ((Unk_DllBattle_AbilityCtx*)ctx)->f_DllBattle_00050884(2, id);
    }
}
