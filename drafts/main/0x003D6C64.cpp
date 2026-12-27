//@flags: fpreg
//! 0x003D6C64 sub_main_003D6C64
#include "types.h"
#include "main/Unk_main_EventRequest.h"

static __forceinline void SetRange4(Unk_main_vtable_005DEF6C *event, u16 first, u16 last) {
    event->m_20 = first;
    event->m_22 = last;
    event->m_24 = 1;
    event->m_25 = 1;
}
static __forceinline void Step1(Unk_main_EventContext *ctx, u32 area) {
    Unk_main_EventWorld *world = ctx->m_1c;
            if (!sub_main_004EA1AC(world->m_00->m_3418, 1)) {
                Unk_main_EventPlayer *player = world->m_14;
                area = sub_main_004D38E0(player, player->Get19());
                sub_main_0012CC5C(ctx, area, sub_main_004D2D84(area, world->m_00->m_129A0));
            }
}
extern "C" s32 sub_main_003D6C64(Unk_main_EventRequest *req, Unk_main_EventContext *ctx) {
    u32 area;
    Unk_main_EventState *state = ctx->m_1c->m_1e4;
    s32 ret = 0;
    Unk_main_EventRequest * h2 = req;
    if (req != 0) {
        if (sub_main_0019C440(req, 0x5)) {
            Unk_main_vtable_005DEE24 *event = StartEvent(ctx);
            Unk_main_EventWork54 *work = static_cast<Unk_main_EventWork54 *>(sub_main_003AA200(8, sizeof(Unk_main_EventWork54)));
            sub_main_003016E0(work, sizeof(Unk_main_EventWork54));
            work->m_00 = 0;
            Unk_main_EventPlayer * h1 = ctx->m_1c->m_14;
            work->m_04 = h1;
            sub_main_003D34CC(ctx->m_48, work->m_40, 9);
            void *block = sub_main_003AA200(8, sizeof(Unk_main_EventBlockC));
            event->SetStepWork(0, sub_main_003EB8C0, sub_main_003EFB1C, block, work, 1);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x6)) {
            sub_main_0019C448(ctx->m_48);
            sub_main_003EAB60(StartEvent(ctx), ctx, 1, 0, 0);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x7)) {
            sub_main_003E8608(StartEvent(ctx), ctx, 1);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x8)) {
            Unk_main_vtable_005DEE24 *event = StartEvent(ctx);
            void *block = sub_main_003AA200(8, sizeof(Unk_main_EventBlock1));
            event->SetStep(0x5, sub_main_003DCFE4, sub_main_003EF844, block, 1);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x34)) {
            sub_main_003EF1BC(StartEvent(ctx), ctx, 0xa, 0x34);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x23)) {
            sub_main_003EF1BC(StartEvent(ctx), ctx, 0x10, 0x23);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x9)) {
            Unk_main_EventManager *mgr = ctx->m_18;
            void *mem = operator new(sizeof(Unk_main_Event0019C450), sub_main_0012BC9C(mgr));
            Unk_main_Event0019C450 *event = static_cast<Unk_main_Event0019C450 *>(mem);
            if (mem != 0) {
                event = sub_main_0019C450(mem, sub_main_0012BC9C(mgr));
            }
            sub_main_001E7214(mgr, event);
            const s32 &k = 1;
            sub_main_0019C458(event, ctx->m_48, req->m_80, k);
            ret = 2;
        } else if (sub_main_0019C440(req, 0xa)) {
            Unk_main_vtable_005DEE24 *event = StartEvent(ctx);
            void *block = sub_main_003AA200(8, sizeof(Unk_main_EventBlock1));
            event->SetStep(0x14, sub_main_003DCF98, sub_main_003EF7F8, block, 1);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x26)) {
            Unk_main_EventManager *mgr = ctx->m_18;
            Unk_main_EventWorld *world = ctx->m_1c;
            Unk_main_vtable_005DEE64 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEE64(sub_main_0012BC9C(mgr));
            sub_main_00108D40(mgr, event);
            Unk_main_EventPlayer *player = world->m_14;
            u32 id = sub_main_0019C460(req);
            event->m_18 = player;
            event->m_1c = id;
            ret = 1;
        } else if (sub_main_0019C440(req, 0x24)) {
            sub_00126174(0, 0, 0);
        } else if (sub_main_0019C440(req, 0x11)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x11, 0x12);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x47)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x47, 0x12);
            ret = 2;
        } else if (sub_main_0019C440(req, 0xb)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0xb, 0xc);
            ret = 2;
        } else if (sub_main_0019C440(req, 0xf)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0xf, 0x10);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x1c)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x1c, 0x1d);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x20)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x20, 0x21);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x18)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x18, 0x19);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x14)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x14, 0x15);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x16)) {
            Unk_main_EventManager *mgr = ctx->m_18;
            void *mem = operator new(sizeof(Unk_main_Event003E4C00), sub_main_0012BC9C(mgr));
            Unk_main_Event003E4C00 *event = static_cast<Unk_main_Event003E4C00 *>(mem);
            if (mem != 0) {
                event = sub_main_003E4C00(mem, sub_main_0012BC9C(mgr));
            }
            sub_main_00108D40(mgr, event);
            event->m_21 = 0;
            ret = 0;
            sub_main_0045BE70(1);
        } else if (sub_main_0019C440(req, 0x1a)) {
            Unk_main_EventManager *mgr = ctx->m_18;
            void *mem = operator new(sizeof(Unk_main_Event003E4C00), sub_main_0012BC9C(mgr));
            Unk_main_Event003E4C00 *event = static_cast<Unk_main_Event003E4C00 *>(mem);
            if (mem != 0) {
                event = sub_main_003E4C00(mem, sub_main_0012BC9C(mgr));
            }
            sub_main_00108D40(mgr, event);
            event->m_21 = 1;
            ret = 1;
            sub_main_0045BE70(2);
        } else if (sub_main_0019C440(req, 0x25)) {
            Unk_main_EventManager *mgr = ctx->m_18;
            Unk_main_vtable_005DF36C *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF36C(sub_main_0012BC9C(mgr));
            sub_main_00108D40(mgr, event);
            event->m_1c = 0;
            state->m_08 = 0x25;
            state->m_12 = 1;
            ret = 1;
            sub_main_0045BE70(4);
        } else if (sub_main_0019C440(req, 0x27)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x27, 0x28);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x29)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x29, 0x2a);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x2b)) {
            ret = 0;
            StartEvent(ctx)->SetEmptyStep(0xd, 0, 0, 0);
        } else if (sub_main_0019C440(req, 0x2e)) {
            Unk_main_vtable_005DEE24 *event = StartEvent(ctx);
            Unk_main_EventSlot *arg = sub_main_003D05E4(event, 0xe, 4, 0, 0);
            Unk_main_EventRequest * h4 = h2;
            arg->m_word = sub_main_003B63DC(ctx->m_1c->m_14, sub_main_0019C460(h4));
            ret = 1;
        } else if (sub_main_0019C440(req, 0x2c)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x2c, 0x2d);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x36)) {
            sub_main_003EF1BC(StartEvent(ctx), ctx, 0x17, 0x36);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x35)) {
            Unk_main_EventManager *mgr = ctx->m_18;
            void *mem = operator new(sizeof(Unk_main_Event003DDD88), sub_main_0012BC9C(mgr));
            Unk_main_Event003DDD88 *event;
            Unk_main_Event003DDD88 * h3 = (mem == 0) ? static_cast<Unk_main_Event003DDD88 *>(mem) : sub_main_003DDD88(mem, sub_main_0012BC9C(mgr));
            event = h3;
            sub_main_00108D40(mgr, event);
            state->m_08 = 0x35;
            state->m_12 = 1;
            ret = 1;
            sub_main_0045BE70(5);
        } else if (sub_main_0019C440(req, 0x37)) {
            sub_main_003EF1BC(StartEvent(ctx), ctx, 0x18, 0x37);
            state->m_12 = 1;
            ret = 1;
            sub_main_0045BE70(6);
        } else if (sub_main_0019C440(req, 0x38)) {
            sub_main_003D05E4(StartEvent(ctx), 0x1c, 1, 0, 0)->m_byte = 0;
            ret = 1;
        } else if (sub_main_0019C440(req, 0x39)) {
            sub_main_003D05E4(StartEvent(ctx), 0x1c, 1, 0, 0)->m_byte = 1;
            Step1(ctx, area);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x3a)) {
            sub_main_003D05E4(StartEvent(ctx), 0x1c, 1, 0, 0)->m_byte = 2;
            ret = 1;
        } else if (sub_main_0019C440(req, 0x42)) {
            Unk_main_vtable_005DEE24 *event = StartEvent(ctx);
            Unk_main_EventRequest * h0 = req;
            sub_main_003EB5D4(event, ctx, sub_main_0019C460(h0) & 0xff);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x41)) {
            sub_main_0019C448(ctx->m_48);
            Unk_main_EventContext * ctx_in = ctx;
            sub_main_003EAB60(StartEvent(ctx_in), ctx_in, 1, 2, ctx_in->m_1c->m_1f0->m_3c);
            ret = 1;
        } else if (sub_main_0019C440(req, 0x45)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x45, 0x46);
            ret = 2;
        } else if (sub_main_0019C440(req, 0x44)) {
            SetRange4(sub_main_0052B3B0(ctx->m_18), 0x44, 0x46);
            ret = 2;
        }
    }
    return ret;
}
