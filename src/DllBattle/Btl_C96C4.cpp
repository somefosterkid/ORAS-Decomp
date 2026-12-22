//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_RecEvent0A.h"
#include "DllBattle/Btl_CmdRecord.h"
#include "DllBattle/Unk_DllBattle_00078FBC.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_0004FB5C.h"
#include "proto/sub_DllBattle_00050034.h"

u32 f_DllBattle_00071668(u8 key);
s32 f_DllBattle_00050028(Btl_MonCtx* ctx, u32 a);

//! DllBattle:0x000C96C4 f_DllBattle_000C96C4
void f_DllBattle_000C96C4(u32 a, Btl_MonCtx* ctx, u32 id) {
    if (f_DllBattle_00071668(2) == id) {
        u8 ids[8];
        u32 flags = f_DllBattle_00079690(ctx, id);
        u32 n = sub_DllBattle_0004FB5C(ctx, flags | 0x400, ids);
        for (u32 i = 0; i < n; i = (i + 1) & 0xff) {
            if (ids[i] != id) {
                Unk_DllBattle_PokeParam* m = ctx->f_DllBattle_00058C4C(ids[i]);
                if (f_DllBattle_0007399C((Unk_DllBattle_PokeParam*)m) && (sub_DllBattle_00050034(0x1e) || f_DllBattle_00050028(ctx, 1))) {
                    Btl_RecEvent0A* r = (Btl_RecEvent0A*)sub_DllBattle_0006FCC0(ctx, 0xa, id);
                    r->m_11 = 1;
                    r->m_0 |= 0x2800000;
                    r->m_5 = ids[i];
                    r->m_4 = 0x26;
                    sub_DllBattle_0006D88C(ctx, r);
                }
            }
        }
    }
}
