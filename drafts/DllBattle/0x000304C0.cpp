//@flags: fpreg
//! DllBattle:0x000304C0 sub_DllBattle_000304C0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0006257C_Arg1.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"
#include "DllBattle/Unk_DllBattle_000304C0_Types.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline u8 CountSlots(const Unk_DllBattle_000304C0_Poke *poke) {
    u32 n = 0;
    if (poke->m_116[0].m_0 != 0) {
        n = 1;
        if (poke->m_116[1].m_0 != 0) {
            n = 2;
            if (poke->m_116[2].m_0 != 0) {
                n = 3;
                if (poke->m_116[3].m_0 != 0) {
                    n = 4;
                }
            }
        }
    }
    return n;
}

static __forceinline const Unk_DllBattle_000304C0_Slot &GetSlot(u8 i, const Unk_DllBattle_000304C0_Poke *poke) {
    if (poke->m_116[i].m_0 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return poke->m_116[i];
}

static __forceinline Unk_DllBattle_000304C0_Cmd *NewCmd(Unk_sub_DllBattle_0006257C_Arg1 *ctx, s32 kind, const u32 &id) {
    return (Unk_DllBattle_000304C0_Cmd *)sub_DllBattle_0006FCCC(ctx->m_437c, kind, id);
}

static __forceinline void SetRecover(Unk_DllBattle_000304C0_Cmd *cmd, u8 id, const s32 &slot, u8 value) {
    cmd->m_6 = slot;
    cmd->m_5 = id;
    cmd->m_4 = value;
    cmd->m_7 |= 2;
}

extern "C" s32 sub_DllBattle_000304C0(s32 unused, Unk_sub_DllBattle_0006257C_Arg1 *ctx,
                                      Unk_DllBattle_000304C0_Poke *poke, u32 limit) {
    u32 limit_l = limit;
    Unk_DllBattle_000304C0_Poke * poke_l = poke;
    Unk_DllBattle_000304C0_Poke *poke_c = poke_l;
    Unk_DllBattle_000304C0_Poke * poke_in = poke_c;
    u16 id = poke_in->m_19;
    s32 result = 0;
    u32 count = CountSlots(poke_c);
    for (u32 i = 0; i < count; i++) {
        const Unk_DllBattle_000304C0_Slot &slot = GetSlot(i, poke_c);
        u32 used = (u8)(slot.m_3 - slot.m_2);
        if (limit_l != 0 && used > limit_l) {
            used = limit_l;
        }
        if (used == 0) {
            continue;
        }
        Unk_DllBattle_000304C0_Cmd *cmd = NewCmd(ctx, 8, id);
        Unk_DllBattle_000304C0_Cmd * cmd_in = cmd;
        SetRecover(cmd_in, id, i, used);
        sub_DllBattle_0006D88C(ctx, cmd_in);
        result = 1;
    }
    if (result != 0) {
        const s32 &kind = 3;
        Unk_DllBattle_000304C0_Cmd *cmd = NewCmd(ctx, kind, id);
        const s32 &k = 0x189;
        cmd->m_msg.Set(2, k);
        cmd->m_msg.Add(id);
        Unk_DllBattle_000304C0_Cmd *cmd_out = cmd;
        sub_DllBattle_0006D88C(ctx, cmd_out);
    }
    return result;
}
