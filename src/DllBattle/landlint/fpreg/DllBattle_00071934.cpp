//@flags: fpreg
//! DllBattle:0x00071934 sub_DllBattle_00071934
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_BattleActEffect.h"
#include "DllBattle/CmdPacketBuf.h"

extern "C" void sub_DllBattle_0006D900(Unk_BattleActCtx *ctx, u16 id, u32 sel, const s32 *args);

static __forceinline void send6A(Unk_BattleActCtx *ctx, u16 id, u32 sel, const s32 *args)
{
    switch (sel) {
    default:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6a, id, 0xFFFF0000);
        break;
    case 1:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6a, id, args[0], 0xFFFF0000);
        break;
    case 2:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6a, id, args[0], args[1], 0xFFFF0000);
        break;
    case 3:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6a, id, args[0], args[1], args[2], 0xFFFF0000);
        break;
    case 4:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6a, id, args[0], args[1], args[2], args[3], 0xFFFF0000);
        break;
    }
}

static __forceinline void send6B(Unk_BattleActCtx *ctx, u16 id, s32 extra, u32 sel, const s32 *args)
{
    switch (sel) {
    default:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6b, id, extra, 0xFFFF0000);
        break;
    case 1:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6b, id, extra, args[0], 0xFFFF0000);
        break;
    case 2:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6b, id, extra, args[0], args[1], 0xFFFF0000);
        break;
    case 3:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6b, id, extra, args[0], args[1], args[2], 0xFFFF0000);
        break;
    case 4:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6b, id, extra, args[0], args[1], args[2], args[3], 0xFFFF0000);
        break;
    }
}

static __forceinline void send6C(Unk_BattleActCtx *ctx, u16 id, s32 extra, u32 sel, const s32 *args)
{
    switch (sel) {
    default:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6c, id, extra, 0xFFFF0000);
        break;
    case 1:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6c, id, extra, args[0], 0xFFFF0000);
        break;
    case 2:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6c, id, extra, args[0], args[1], 0xFFFF0000);
        break;
    case 3:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6c, id, extra, args[0], args[1], args[2], 0xFFFF0000);
        break;
    case 4:
        sub_DllBattle_0007132C(ctx->m_0C, 0x6c, id, extra, args[0], args[1], args[2], args[3], 0xFFFF0000);
        break;
    }
}

extern "C" s32 sub_DllBattle_00071934(Unk_BattleActCtx *ctx, const Unk_BattleActEffect *effect)
{
    if (!effect->m_hasExtra) {
        switch (effect->m_kind) {
        case 1:
            sub_DllBattle_0006D900(ctx, effect->m_00, effect->m_sel, effect->m_args);
            return 1;
        case 2:
            send6A(ctx, effect->m_00, effect->m_sel, effect->m_args);
            return 1;
        }
    } else {
        s32 extra = effect->m_extra;
        switch (effect->m_kind) {
        case 1:
            send6B(ctx, effect->m_00, extra, effect->m_sel, effect->m_args);
            return 1;
        case 2:
            send6C(ctx, effect->m_00, extra, effect->m_sel, effect->m_args);
            return 1;
        }
    }
    return 0;
}
