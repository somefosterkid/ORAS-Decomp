//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_CmdSkill.h"
#include "DllBattle/sub_DllBattle_00071668.h"

u32 f_DllBattle_00051230(Unk_DllBattle_PokeParam *m, u32 k);
bool f_DllBattle_00051254(Unk_DllBattle_PokeParam *m);
void *f_DllBattle_0006FCC0(Btl_MonCtx *ctx, u32 kind, u32 c);
void f_DllBattle_0006D88C(Btl_MonCtx *ctx, void *cmd);

//! DllBattle:0x000BE588 f_DllBattle_000BE588
void f_DllBattle_000BE588(u32 a, Btl_MonCtx *ctx, u32 c, u32 *d)
{
    if (sub_DllBattle_00071668(3) == c && *d != 0) {
        u8 id = sub_DllBattle_00071668(4);
        Unk_DllBattle_PokeParam *mon = ctx->f_DllBattle_00058C4C(id);
        if (f_DllBattle_00051254(mon)) {
            Btl_CmdKind3 *cmd = (Btl_CmdKind3 *)f_DllBattle_0006FCC0(ctx, 3, c);
            cmd->m_04.f_DllBattle_00051210(2, 0xd2);
            cmd->m_04.f_DllBattle_000511D8(id);
            f_DllBattle_0006D88C(ctx, cmd);
        } else {
            Btl_CmdKind4 *cmd = (Btl_CmdKind4 *)f_DllBattle_0006FCC0(ctx, 4, c);
            cmd->m_06 = id;
            cmd->m_04 = f_DllBattle_00051230(mon, 4);
            cmd->m_08.f_DllBattle_00051210(2, 0x183);
            cmd->m_08.f_DllBattle_000511D8(id);
            f_DllBattle_0006D88C(ctx, cmd);
        }
    }
}
