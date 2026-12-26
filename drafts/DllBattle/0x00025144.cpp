//@flags: fpreg
//! DllBattle:0x00025144 sub_DllBattle_00025144
#include "types.h"
#include "DllBattle/Unk_DllBattle_00025144.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00051104(void *p);
extern "C" void sub_DllBattle_00069940(Unk_25144_Ctx *ctx, u32 type, u32 value);
extern "C" u32 sub_DllBattle_00070FD0(u32 *p);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_00071748(int key, int value);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071934(Unk_25144_Ctx *ctx, Unk_BattleActEffect *effect);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c);
extern "C" void sub_DllBattle_000729B4(Unk_25144_Ctx *ctx, u32 a, u32 b);

static __forceinline Unk_25144_Mon *GetMon(Unk_25144_MonTable *table, u32 id) {
    if (!(id < 24)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!table->m_84[id]) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[id];
}

static __forceinline u32 ResetState(Unk_25144_State *state) {
    u32 kind = state->m_01;
    state->m_01 = 0;
    state->m_04 = 0;
    if (state->m_0c) {
        sub_DllBattle_00051104(state->m_0c);
        state->m_0c = 0;
    }
    return kind;
}
static __forceinline void SetEffect(Unk_BattleActEffect &effect, u32 id) {
        effect.m_kind = 1;
    effect.m_00 = id;
    effect.m_sel = 0;
}
static __forceinline void Notify(Unk_25144_Ctx *ctx, Unk_25144_Args *args, Unk_25144_Mon *mon, u32 event) {
    if (args->m_notify) {
        sub_DllBattle_00071F78(ctx->m_0c, event, mon->m_19);
    }
}
static __forceinline u32 Step1(u32 *bits, s32 value) { u32 saved; saved = sub_DllBattle_00070FD0 ( bits ) ; sub_DllBattle_000718D0 ( ) ; sub_DllBattle_0007180C ( 0x3A , value ) ; return saved; }
static __forceinline u32 Step2(Unk_25144_Ctx *ctx, u32 oldKind, u32 *bits) { u32 saved; s32 value; sub_DllBattle_00071F78 ( ctx -> m_0c , 0x46 , oldKind ) ; value = 0 ; saved = Step1 ( bits , value ) ; return saved; }
extern "C" s32 sub_DllBattle_00025144(Unk_25144_Ctx *ctx, Unk_25144_Args *args) {
    
    
    
    
    
    
    
    u32 saved;
    
    s32 value;
    
    Unk_25144_Mon * mon = GetMon(ctx->m_08, args->m_monId);
    s32 result = 0;
    u32 type = args->m_type;
    if (type != 0) {
        u32 param = args->m_05;
        if (type < 8) {
            Unk_25144_State * state = ctx->m_1c;
            u32 kind = state->m_01;
            if (!((kind == 5 || kind == 6 || kind == 7) && (type == 1 || type == 2 || type == 3 || type == 4))) {
                if (kind == type) {
                    if (param != 0xFF) {
                        return result;
                    }
                    if (kind != 0 && state->m_04 == 0xFF) {
                        return result;
                    }
                }
                if (args->m_notify) {
                    void *notifyCtx = ctx->m_0c;
                    sub_DllBattle_00071F78(notifyCtx, 0x66, mon->m_19);
                }
                Unk_25144_Ctx* a_11 = ctx;
                sub_DllBattle_00069940(a_11, args->m_type, args->m_05);
                sub_DllBattle_00071934(ctx, &args->m_effect);
                result = 1;
                if (args->m_notify) {
                    void * arg1_0 = ctx->m_0c;
                    sub_DllBattle_00071F78(arg1_0, 0x67, mon->m_19);
                }
            } else {
                if (args->m_notify) {
                    void * arg2_0 = ctx->m_0c;
                    sub_DllBattle_00071F78(arg2_0, 0x66, mon->m_19);
                }
                Unk_BattleActEffect effect = { 0 };
                effect.m_kind = 0;
                switch (ctx->m_1c->m_01) {
                case 5:
                    SetEffect(effect, 0x115);
                    break;
                case 6:
                    SetEffect(effect, 0x116);
                    break;
                case 7:
                    SetEffect(effect, 0x118);
                    break;
                default:
                    sub_DllBattle_000003A8(0, 0, 0);
                    SetEffect(effect, 0x4A);
                    break;
                }
                sub_DllBattle_00071934(ctx, &effect);
                {
                    if (args->m_notify) {
                        sub_DllBattle_00071F78(ctx->m_0c, 0x67, mon->m_19);
                    }
                }
            }
        }
    } else {
        u32 * bits = &ctx->m_437c;
        if (args->m_06) {
            if (args->m_notify) {
                void *notifyCtx = ctx->m_0c;
                sub_DllBattle_00071F78(notifyCtx, 0x66, mon->m_19);
            }
            sub_DllBattle_00071934(ctx, &args->m_effect);
            saved = sub_DllBattle_00070FD0(bits);
            sub_DllBattle_000718D0();
            sub_DllBattle_000716F0(ctx, 0x82);
            sub_DllBattle_000715CC();
            *bits = saved;
            result = 1;
            if (args->m_notify) {
                sub_DllBattle_00071F78(ctx->m_0c, 0x67, mon->m_19);
            }
        } else {
            u32 oldKind = ResetState(ctx->m_1c);
            saved = Step2(ctx, oldKind, bits);
            sub_DllBattle_00071748(0x42, 0);
            sub_DllBattle_000716F0(ctx, 0x86);
            if (!sub_DllBattle_00071668(0x42)) {
                sub_DllBattle_000716F0(ctx, 0x87);
            }
            sub_DllBattle_000715CC();
            *bits = saved;
            u32 next = ctx->m_04->m_10->m_06;
            if (next != 0) {
                sub_DllBattle_000729B4(ctx, next, 0xFF);
            }
        }
    }
    return result;
}
