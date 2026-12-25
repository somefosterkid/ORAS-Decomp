//! DllBattle:0x0001ECE4 sub_DllBattle_0001ECE4
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Unk_BattleActCmd_0001ECE4.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" s32 sub_DllBattle_00071934(BtlServerFlow *flow, const Unk_BattleActSub *sub);
extern "C" u32 sub_DllBattle_0007A85C(Unk_DllBattle_PokeParam *mon);
extern "C" s32 sub_DllBattle_0002A6B0(Unk_DllBattle_PokeParam *user, Unk_DllBattle_PokeParam *target);
extern "C" u32 sub_DllBattle_00071F78(CmdPacketBuf *buf, u32 cmd, ...);
extern "C" void sub_DllBattle_000B78E8(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_0006D6F0(Unk_DllBattle_PokeParam *mon);
extern "C" s32 sub_DllBattle_0006D63C(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_0006D528(BtlServerFlow *flow, Unk_DllBattle_PokeParam *mon, u32 before, u32 after);

static __forceinline bool HasStandIn(const Unk_DllBattle_PokeParam *mon)
{
    return mon->m_1b_bits.m_6 != 0;
}

static __forceinline void PushId(BtlServerFlow *flow, u32 cmd, const Unk_DllBattle_PokeParam *mon)
{
    CmdPacketBuf *buf = flow->m_cmd;
    sub_DllBattle_00071F78(buf, cmd, mon->m_19);
}

static __forceinline void AbilityEvent(BtlServerFlow *flow, u8 id)
{
    BtlStateSave save(&flow->m_state);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, id);
    sub_DllBattle_000716F0(flow, 0x94);
    sub_DllBattle_000715CC();
}

extern "C" bool sub_DllBattle_0001ECE4(BtlServerFlow *flow, const Unk_BattleActCmd_0001ECE4 *cmd)
{
    Unk_DllBattle_PokeParam *user = flow->m_8->GetMember(cmd->m_00_8);
    Unk_DllBattle_PokeParam *target = flow->m_8->GetMember(cmd->m_04);
    if (!HasStandIn(user) && !HasStandIn(target) && sub_DllBattle_0007A85C(user) == 0x12) {
        u32 before = (u8)sub_DllBattle_0007A934(user, 0x10);
        if (sub_DllBattle_0002A6B0(user, target)) {
            u8 userId = user->m_19;
            {
                u8 targetId = target->m_19;
                sub_DllBattle_000718D0();
                BtlEventVar_SetPoke(2, user);
                sub_DllBattle_000716F0(flow, 0xB9);
                sub_DllBattle_000715CC();
                if (cmd->m_00_23) {
                    PushId(flow, 0x66, user);
                }
                sub_DllBattle_000B78E8(user);
                sub_DllBattle_0006D6F0(user);
                sub_DllBattle_0006D63C(user);
                sub_DllBattle_00071F78(flow->m_cmd, 0x5F, userId, targetId);
            }
            sub_DllBattle_00071934(flow, &cmd->m_08);
            if (cmd->m_00_23) {
                PushId(flow, 0x67, user);
            }
            u32 after = (u8)sub_DllBattle_0007A934(user, 0x11);
            if (before != after) {
                AbilityEvent(flow, user->m_19);
                sub_DllBattle_0006D528(flow, user, before, after);
            }
            return true;
        }
    }
    return false;
}
