// checks on the command context and its work record
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D1150_Types.h"
#include "BattleTeamLink.h"
#include "proto/sub_DllBattle_000D1410.h"
#include "DllBattle/sub_DllBattle_000003C0.h"
#include "DllBattle/sub_DllBattle_00000BA8.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/sub_DllBattle_00001F30.h"
#include "DllBattle/sub_DllBattle_00001F38.h"

//! DllBattle:0x000D1048 sub_DllBattle_000D1048
extern "C" u8 sub_DllBattle_000D1048(Unk_DllBattle_000D1150_Ctx *ctx) {
    u8 result;

    result = ctx->m_10->m_49;
    if (result != 0) {
        result = 1;
    }
    return result;
}

//! DllBattle:0x000D1410 sub_DllBattle_000D1410
extern "C" u8 sub_DllBattle_000D1410(Unk_DllBattle_000D1150_Ctx *ctx, u32 index) {
    if (index >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ctx->m_7EC[index];
}

//! DllBattle:0x000D1484 sub_DllBattle_000D1484
extern "C" u8 sub_DllBattle_000D1484(Unk_DllBattle_000D1150_Ctx *ctx) {
    u8 result;

    result = ctx->m_10->m_4B;
    if (result != 1) {
        result = 0;
    }
    return result;
}

//! DllBattle:0x000D17D0 sub_DllBattle_000D17D0
static __forceinline s32 Check(Unk_DllBattle_ItemTable *t, s32 item) { return sub_DllBattle_000003C0(t, item, 0x12); }
extern "C" s32 sub_DllBattle_000D17D0(Unk_DllBattle_000D1150_Ctx *ctx, s32 index, u16 item2) {
    if ((ctx->m_10->m_4B != 1) && (ctx->m_815 == index) && (Check(data_DllBattle_001092B0.m_items, item2) != 1)) {
        sub_DllBattle_00000BA8(ctx->m_10->m_80, item2, 1, ctx->m_0);
        return 1;
    }
    return 0;
}

//! DllBattle:0x000D1E9C sub_DllBattle_000D1E9C
extern "C" s32 sub_DllBattle_000D1E9C(Unk_DllBattle_000D1150_Ctx *ctx, Unk_DllBattle_000D1150_Poke *index) {
    u32 flags = ctx->m_10->m_A8;
    if (!(flags & 0x80000) && ctx->m_10->m_B0 == 0 && ctx->m_10->m_1 == 0) {
        switch (ctx->m_10->m_0) {
        case 2:
            break;
        case 3:
            if (flags & 0x400) { return 1; }
            return 0;
        default:
            if (sub_DllBattle_0007A770(index->m_19) != 0) {
                break;
            }
            if (ctx->m_10->m_8D == 0 || sub_DllBattle_00001F30(ctx->m_886) != 0) {
                return 1;
            }
            return sub_DllBattle_00001F38(&ctx->m_10->m_8E, index->m_C, index->m_12) ^ 1;
        }
    }
    return 0;
}
