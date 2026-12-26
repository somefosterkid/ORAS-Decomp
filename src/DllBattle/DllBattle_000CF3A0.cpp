//! DllBattle:0x000CF3A0 sub_DllBattle_000CF3A0
//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "BattleTeamLink.h"

static __forceinline Unk_DllBattle_PokeParam *Unk_MemberAt(Unk_BattleActCtx *ctx, u32 slot) {
    Unk_BattleActMonTable *table = ctx->m_08;
    if (slot >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[slot] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[slot];
}

extern "C" s32 sub_DllBattle_000CF3A0(Unk_BattleActCtx *ctx, Unk_DllBattle_E9F0Cmd *cmd, s32 value) {
    Unk_DllBattle_PokeParam *var = 0;
    u32 slot = cmd->m_3b;
    if (slot != 0x1F) {
        var = Unk_MemberAt(ctx, slot);
    }
    u8 kind = cmd->m_10;
    if (kind == 4) {
        if (var != 0 && (var->m_1c[16] & 7) != 0) {
            return 1;
        }
    } else if (kind == 5) {
        if (value != 0xB8) {
            if (ctx->m_1C->m_274[7] != 0) {
                return 1;
            }
            if (var != 0) {
                if ((var->m_1c[19] & 7) != 0) {
                    return 1;
                }
                if ((var->m_166[1] & 2) != 0) {
                    return 1;
                }
            }
        }
    }
    for (Unk_DllBattle_E9F0Node *node = data_DllBattle_001092B0.m_60; node != 0; node = node->m_4) {
        if (node->m_c == 0) {
            continue;
        }
        if (node->m_10 == 4) {
            Unk_DllBattle_PokeParam *q = Unk_MemberAt(ctx, node->m_3b);
            if (q != 0 && (q->m_1c[16] & 7) != 0) {
                continue;
            }
        }
        if ((node->m_18 & 0x40000000) == 0 && node->m_c(node, ctx, cmd->m_10, value, cmd->m_38, cmd->m_3a) != 0) {
            return 1;
        }
    }
    return 0;
}
