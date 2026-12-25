//! DllBattle:0x00022D58 sub_DllBattle_00022D58
#include "types.h"
#include "DllBattle/Unk_DllBattle_Ctx_00022D58.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_000715CC.h"
#include "proto/sub_DllBattle_0007180C.h"

extern "C" u32 sub_DllBattle_00000870(u16 a0);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);
extern "C" void sub_DllBattle_0007126C(u32 key, u32 value);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" u32 sub_DllBattle_000729B4(Unk_DllBattle_Ctx_00022D58 *ctx, u32 value, u8 count);
extern "C" s32 sub_DllBattle_00071934(void *ctx, Unk_DllBattle_ActParam_00022D58 *param);

static __forceinline bool IsDone(const Unk_DllBattle_Bits_00070FD0 &b) {
    if (b.m_raw & 0x40000000) {
        u32 answer = (b.m_raw & 0x20000000) >> 29;
        if (answer != 0) {
            return true;
        }
    }
    return false;
}
static __forceinline bool AskUse(Unk_DllBattle_Ctx_00022D58 *ctx, const Unk_DllBattle_PokeArg_00022D58 *poke, const u16 *itemp) {
    
    u32 saved = sub_DllBattle_00070FD0(&ctx->m_437C);
    u16 item = *itemp;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007126C(3, poke->m_19);
    sub_DllBattle_0007126C(0x12, item);
    sub_DllBattle_000716F0(ctx, 0xAA);
    sub_DllBattle_000715CC();
    bool done = IsDone(ctx->m_437C);
    ctx->m_437C.m_raw = saved;
    return done;
}
extern "C" void sub_DllBattle_00022D58(Unk_DllBattle_Ctx_00022D58 *ctx, const u16 *item, const Unk_DllBattle_PokeArg_00022D58 *poke) {
    u32 value = sub_DllBattle_00000870(*item);
    if (value != 0) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(0x3A, value);
        sub_DllBattle_0007180C(3, poke->m_19);
        sub_DllBattle_0007126C(0x25, 0);
        sub_DllBattle_000716F0(ctx, 0x85);
        s32 count = sub_DllBattle_00071668(0x25);
        sub_DllBattle_000715CC();
        u32 result = sub_DllBattle_000729B4(ctx, value, (u8)(count + 5));
        if (result == 0) {
            ctx->m_DB4->m_05 |= 1;
        } else if (result == 2) {
        Unk_DllBattle_ActParam_00022D58 param;
        switch (ctx->m_1C->m_01) {
        default:
            sub_DllBattle_000003A8(0, 0, 0);
            param.Set(0x4A);
            break;
        case 5:
            param.Set(0x115);
            break;
        case 6:
            param.Set(0x116);
            break;
        case 7:
            param.Set(0x118);
            break;
        }
            sub_DllBattle_00071934(ctx, &param);
        } else {
            sub_DllBattle_0007132C(ctx->m_0C, 0x69, 0x4A, 0xFFFF0000);
        }
        return;
    }
    if (AskUse(ctx, poke, item)) {
        ctx->m_DB4->m_05 |= 1;
        return;
    }
    sub_DllBattle_0007132C(ctx->m_0C, 0x69, 0x4A, 0xFFFF0000);
}
