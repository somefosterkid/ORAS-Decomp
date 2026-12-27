//@flags: fpreg
//! DllBattle:0x00022084 sub_DllBattle_00022084
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/CmdPacketBuf.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000004A0(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00000830(u32 a0);
extern "C" void sub_DllBattle_00025700(Unk_BattleActCtx *ctx, u16 *item, Unk_DllBattle_PokeParam *a, Unk_DllBattle_PokeParam *b, u32 amount, u32 flag);
extern "C" void sub_DllBattle_00067090(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *a, u32 n, u8 *p, Unk_DllBattle_PokeParam **mon, u32 z);
extern "C" void sub_DllBattle_00068568(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *a, Unk_DllBattle_PokeParam *b, u16 *item, u32 c, u32 amount, u32 d, u32 e);
extern "C" s32 sub_DllBattle_00069C34(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *a, Unk_DllBattle_PokeParam *b, u32 c);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u32 cmd, ...);
extern "C" u8 sub_DllBattle_00072018(Unk_DllBattle_00072018 *list, u8 id);
extern "C" s32 sub_DllBattle_0007A770(u32 arg0);

static __forceinline u8 GetId(const Unk_DllBattle_PokeParam *mon) { return mon->m_19; }
static __forceinline u32 Value1(u32 total_1) { u32 r = total_1 / 100; return r; }
static __forceinline u32 MulPercent(u32 value, u32 percent)
{
    u32 total = value * percent;
    u32 result = Value1(total);
    if (total % 100 >= 50) {
        result++;
    }
    return result;
}
// takes the damage off the substitute; true when that breaks it, *damage is then what it had left
static __forceinline bool HitSubst(Unk_DllBattle_PokeParam *mon, u16 *damage)
{
    if (mon->m_200.m_8 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (mon->m_200.m_8 <= *damage) {
        *damage = mon->m_200.m_8;
        mon->m_200.m_8 = 0;
        return true;
    }
    mon->m_200.m_8 -= *damage;
    return false;
}
static __forceinline void PutUseMove(CmdPacketBuf *buf, u8 monId, u8 targets, u16 move)
{
    sub_DllBattle_00071F78(buf, 0x60, monId, targets, move);
}
static __forceinline void PutMonText(Unk_BattleActCtx *ctx, const s32 &text, u8 monId)
{
    sub_DllBattle_0007132C(ctx->m_0C, 0x6A, text, monId, 0xFFFF0000);
}
static __forceinline void RemoveSubst(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *mon)
{
    u8 id = GetId(mon);
    u8 slot = sub_DllBattle_00072018(&ctx->m_120C, id);
    PutMonText(ctx, 0x31A, GetId(mon));
    mon->m_200.m_8 = 0;
    sub_DllBattle_00071F78(ctx->m_0C, 0x2C, id);
    sub_DllBattle_00071F78(ctx->m_0C, 0x5E, slot);
}
static __forceinline void PutCritical(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *user, const u8 &kind)
{
    switch (kind) {
    case 0:
        break;
    case 1:
        sub_DllBattle_0007132C(ctx->m_0C, 0x69, 0x54, 0xFFFF0000);
        break;
    default:
        {
        u8 id = GetId(user);
        sub_DllBattle_0007132C(ctx->m_0C, 0x69, 0xE3, id, sub_DllBattle_0007A770(id), 0xFFFF0000);
        sub_DllBattle_00071F78(ctx->m_0C, 0x63, id, 0);
        break;
        }
    }
}

extern "C" u16 sub_DllBattle_00022084(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *user, Unk_DllBattle_PokeParam *mon, u16 damage, u8 arg4, u8 kind, u16 *item) {
    PutUseMove(ctx->m_0C, GetId(mon), arg4, *item);
    PutMonText(ctx, 0x317, GetId(mon));
    sub_DllBattle_00067090(ctx, user, 1, &arg4, &mon, 0);
    PutCritical(ctx, user, kind);
    if (HitSubst(mon, &damage)) {
        RemoveSubst(ctx, mon);
    }
    u16 dealt = damage;
    Unk_DllBattle_PokeParam *target = mon;
    Unk_DllBattle_PokeParam *user_in1 = user;
    if (sub_DllBattle_00000830(*item) != 8) {
    } else {
        u32 heal = MulPercent(dealt, sub_DllBattle_000004A0(*item, 0x19));
        if (sub_DllBattle_00069C34(ctx, user_in1, target, (u16)heal) != 0) {
            s32 kept = 0x389;
            PutMonText(ctx, kept, GetId(target));
        }
    }
    sub_DllBattle_00025700(ctx, item, user_in1, mon, dealt, 1);
    sub_DllBattle_00068568(ctx, user_in1, mon, item, arg4, dealt, kind != 0, 1);
    return dealt;
}
