//@flags: fpreg
//! DllBattle:0x00022994 sub_DllBattle_00022994
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/BtlPpRestoreCmd.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(Unk_main_vtable_005DE89C *core, u32 what);
extern "C" void sub_DllBattle_00071934(Unk_BattleActCtx *ctx, const Unk_BattleActEffect *effect);
extern "C" void sub_DllBattle_00071F78(struct CmdPacketBuf *buf, u32 cmd, ...);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *mon, s32 stat);

static __forceinline Unk_DllBattle_PokeParam *GetMon(Unk_BattleActMonTable *table, u32 slot)
{
    if (slot >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[slot] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[slot];
}
static __forceinline bool CanFight(Unk_DllBattle_PokeParam *const &mon)
{
    if (sub_DllBattle_00000828(mon->m_0, 2) != 0) {
        return false;
    }
    if (sub_DllBattle_0007A934(mon, 0xD) != 0) return 1; return 0;
}
static __forceinline bool IsPpFull(const Unk_DllBattle_PokeParam *mon, u8 index, bool own)
{
    const Unk_DllBattle_MoveData *data = own ? &mon->m_116[index].m_own : &mon->m_116[index].m_shown;
    if (data->m_0 != 0 && data->m_2 == data->m_3) return 1; return 0;
}

static __forceinline void PutPp(struct CmdPacketBuf *buf, u32 cmd, u8 monId, u8 index, u8 amount)
{
    sub_DllBattle_00071F78(buf, cmd, monId, index, amount);
}
static __forceinline void RestoreOwnPp(Unk_DllBattle_PokeParam *mon, u8 index, u8 amount)
{
    if (index >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeMove *move = &mon->m_116[index];
    move->m_own.m_2 += amount;
    if (move->m_own.m_2 > move->m_own.m_3) {
        move->m_own.m_2 = move->m_own.m_3;
    }
    if (move->m_c) {
        move->m_shown.m_2 = move->m_own.m_2;
    }
}
static __forceinline void RestoreShownPp(Unk_DllBattle_PokeParam *mon, u8 index, u8 amount)
{
    if (index >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeMove *move = &mon->m_116[index];
    move->m_shown.m_2 += amount;
    if (move->m_shown.m_2 > move->m_shown.m_3) {
        move->m_shown.m_2 = move->m_shown.m_3;
    }
    if (move->m_c) {
        move->m_own.m_2 = move->m_shown.m_2;
    }
}

extern "C" bool sub_DllBattle_00022994(Unk_BattleActCtx *ctx, const BtlPpRestoreCmd *cmd)
{
    GetMon(ctx->m_08, cmd->m_slot);
    Unk_DllBattle_PokeParam *mon = GetMon(ctx->m_08, cmd->m_target);
    if (CanFight(mon) || cmd->m_evenFainted) {
        u8 index = cmd->m_index;
        bool own = !cmd->m_shownOnly;
        if (!IsPpFull(mon, index, own)) {
            Unk_BattleActCtx * arg1_0 = ctx;
            u8 amount = cmd->m_amount;
            u8 id = mon->m_19;
            if (own) {
                RestoreOwnPp(mon, index, amount);
                PutPp(ctx->m_0C, 9, id, index, amount);
            } else {
                RestoreShownPp(mon, index, amount);
                PutPp(ctx->m_0C, 8, id, index, amount);
            }
            sub_DllBattle_00071934(arg1_0, &cmd->m_effect);
            return true;
        }
    }
    return false;
}
