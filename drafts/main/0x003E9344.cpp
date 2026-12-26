//! 0x003E9344 sub_main_003E9344
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/Unk_sub_main_003E9344.h"

extern "C" s32 sub_00126174(int, int, int);
extern "C" void sub_main_00108D40(void *mgr, void *event);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void *mgr);
extern "C" void *sub_main_0012BAFC(void *heap, s32 size);
extern "C" void *sub_main_0012BCA4(s32 id);
extern "C" void sub_main_00139DA4(void);
extern "C" void sub_main_0016A720(void *p, s32 id);
extern "C" void sub_main_0019C348(void *ctx, s32 a1);
extern "C" void sub_main_0019C4D8(void *ctx, u16 a1, s32 a2, s32 a3);
extern "C" void sub_main_00367F58(void *p, void *ctx);
extern "C" void sub_main_003686A0(void *p);
extern "C" void sub_main_00368AA4(void *owner, void *item);
extern "C" void sub_main_003C8044(void *p, s32 a1);
extern "C" void sub_main_003D99FC(void *p, u16 id);
extern "C" s32 sub_main_003EA43C(void *ctx, s32 a1, void *a2, void *a3, s32 a4, s32 a5);
extern "C" void sub_main_00402CA0(void *p, void *ctx);
extern "C" void sub_main_0040570C(void *p, s32 a1);
extern "C" void sub_main_00406E94(void *p, u16 a1);
extern "C" void sub_main_0044FF04(s32 a0);
extern "C" void sub_main_00462B38(void *p, s32 a1);
extern "C" void sub_main_00462CC0(void *p, s32 a1);
extern "C" void sub_main_00467458(void *p, Unk_003E9344_Request *req, s32 a2);
extern "C" void sub_main_004698D8(s32 a0, s32 a1, void *a2, void *a3, s32 a4);
extern "C" void sub_main_00478B60(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_main_004EA14C(void *p);
extern "C" void sub_main_0052B114(void *p);
extern "C" void sub_main_0052B1FC(void *p);

static __forceinline s32 GetKind(u8 type) {
    switch (type) {
    case 1:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 4;
    case 8:
        sub_00126174(0, 0, 0);
        return 1;
    default:
        return 0;
    }
}

static __forceinline void SetVisible(Unk_003E9344_Window *window, bool visible) {
    window->Set49(visible);
}

static __forceinline u16 GetId(const Unk_003E9344_Sub120 &sub) {
    return sub.m_4;
}

static __forceinline void Part1(Unk_003E9344_Item *obj1, Unk_003E9344_Sub120 &val_1) { obj1 -> m_0 = GetId ( val_1 ) ; }
extern "C" s32 sub_main_003E9344(Unk_003E9344_Self *self, Unk_003E9344_Ctx *ctx) {
    s32 result;
    void *heap;
    s32 found;
    void *arg1_3;
    void *mgr;
    u16 id;
    s32 value;
    s32 kind;
    void *words;
    result = 0;
    switch (self->m_20) {
    case 0:
        if (self->m_1C == 0) {
            sub_main_0052B1FC(ctx->m_18);
        }
        self->m_20 = 1;
        break;
    case 1:
        {
            heap = sub_main_0012BCA4(8);
            if (self->m_30 == 0) {
                sub_main_0044FF04(0xA);
                found = sub_main_004EA14C(&ctx->m_1C->m_0->m_3418);
                if (found == 0) {
                    sub_main_00462B38(&ctx->m_1C->m_0->m_3418, 1);
                    sub_main_00478B60(0x15, 0, 0, 0);
                    Unk_003E9344_Request req;
                    req.m_0 = 0x17C;
                    req.m_2 = 0;
                    req.m_4 = 0;
                    req.m_3 = 1;
                    req.m_5 = 0;
                    req.m_8 = 0;
                    sub_main_00467458(&ctx->m_1C->m_0->m_13648, &req, 1);
                    req.m_2 = 1;
                    sub_main_00467458(&ctx->m_1C->m_0->m_13648, &req, 1);
                }
                sub_main_0016A720(&ctx->m_1C->m_0->m_1C8D4, 0xAB);
                arg1_3 = ctx->m_1C;
                sub_main_004698D8(0x44, 0, ctx->m_1C->m_14, arg1_3, 0);
                self->m_30 = (Unk_003E9344_Item *)sub_main_0012BAFC(heap, sizeof(Unk_003E9344_Item));
                Part1(self->m_30, ctx->m_1C->m_120);
                if (found != 0) {
                    self->m_30->m_3 = 1;
                } else {
                    self->m_30->m_3 = 0;
                }
                switch (self->m_C0) {
                case 0x17C:
                    self->m_30->m_4 = 0;
                    break;
                case 0x17D:
                    self->m_30->m_4 = 1;
                    break;
                default:
                    sub_00126174(0, 0, 0);
                    self->m_30->m_4 = 1;
                    break;
                }
                sub_main_003D99FC(ctx->m_1C->m_28, 0x217);
            }
            if (self->m_2C != 0) {
                self->m_30->m_2 = 2;
            } else {
                self->m_30->m_2 = 1;
            }
            sub_main_00368AA4(ctx->m_14, self->m_30);
            self->m_20 = 2;
            break;
        }
    case 2:
        {
            mgr = ctx->m_18;
            sub_main_00108D40(mgr, new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr)));
            self->m_20 = 3;
            break;
        }
    case 3:
        sub_main_00367F58(ctx->m_14, ctx);
        if (self->m_30->m_28 == 3) {
            self->m_20 = 6;
        } else {
            self->m_20 = 4;
        }
        break;
    case 4:
        if (sub_main_003EA43C(ctx, self->m_30->m_2A, &self->m_58, &self->m_28, 2, 0) != 0) {
            sub_main_003C8044(ctx->m_1C->m_24, 0);
            self->m_20 = 5;
        }
        break;
    case 5:
        if (self->m_1C == 0) {
            sub_main_0052B114(ctx->m_18);
        }
        self->m_20 = 8;
        break;
    case 6:
        {
            id = self->m_30->m_2E;
            value = self->m_30->m_30;
            sub_main_0040570C(ctx->m_4C, 1);
            sub_main_0019C4D8(ctx, id, 0xCF, value);
            self->m_20 = 7;
            break;
        }
    case 7:
        {
            kind = GetKind(ctx->m_1C->m_1D0);
            if (kind == 0) {
                if (self->m_1C != 0) {
                    SetVisible(self->m_1C->m_0, false);
                }
                self->m_20 = 8;
            } else {
                if (((s32) (self->m_30->m_34)) >= 0 && kind == 4) {
                    words = &ctx->m_1C->m_0->m_13140;
                    sub_main_00406E94(words, ((s32) (self->m_30->m_34)));
                    sub_main_00406E94(words, self->m_30->m_3C);
                    sub_main_00478B60(0x104, 0x217, self->m_30->m_38, 0);
                }
                self->m_2C = 1;
                sub_main_003686A0(ctx->m_14);
                self->m_20 = 1;
            }
            break;
        }
    case 8:
        sub_main_00402CA0(ctx->m_1C->m_184, ctx);
        if (self->m_30->m_28 != 3 && ctx->m_48 != 0) {
            sub_main_0019C348(ctx, 0);
        }
        switch (self->m_30->m_28) {
        case 1:
            sub_main_00462CC0(&ctx->m_1C->m_0->m_3418, 1);
            sub_main_0016A720(&ctx->m_1C->m_0->m_1C8D4, 0xAD);
            break;
        case 2:
            sub_main_00462CC0(&ctx->m_1C->m_0->m_3418, 2);
            sub_main_0016A720(&ctx->m_1C->m_0->m_1C8D4, 0xAD);
            break;
        case 3:
            break;
        case 0:
            sub_main_00462CC0(&ctx->m_1C->m_0->m_3418, 0);
            break;
        default:
            sub_00126174(0, 0, 0);
            break;
        }
        sub_main_00139DA4();
        result = 1;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    return result;
}
