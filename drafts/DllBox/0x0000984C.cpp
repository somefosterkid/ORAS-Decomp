//@flags: fpreg
//! DllBox:0x0000984C sub_DllBox_0000984C
#include "types.h"
#include "proto/sub_DllBox_00011A14.h"
#include "DllBox/Unk_DllBox_0000984C.h"

struct Unk_DllBoxDispatch;

extern "C" const Unk_DllBox_0000984C_Msg data_DllBox_000208D0[];
extern "C" u32 sub_DllBox_00000198(Unk_DllBoxSink *);
extern "C" s32 sub_DllBox_000001B8(void *, s32, s32, s32);
extern "C" s32 sub_DllBox_000001D0(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_000002F8(void *);
extern "C" void *sub_DllBox_00000300(void *);
extern "C" void _ZdlPv(void *);
extern "C" s32 sub_DllBox_00000328(void *, s32, s32);
extern "C" s32 sub_DllBox_000003E8(Unk_FSPart *, u32, u32, void *);
extern "C" void sub_DllBox_000003F0(void *, Unk_DllBoxSink *);
extern "C" void sub_DllBox_0000EA90(Unk_DllBox_0000984C_App *, u8 *, s32, u32, s32);
extern "C" void sub_DllBox_0000EAF4(Unk_DllBox_0000984C_App *, u32, u8 *, Unk_DllBoxSink *);
extern "C" void sub_DllBox_00010568(Unk_DllBox_0000984C_App *, u8 *, s32);
extern "C" void sub_DllBox_00010600(Unk_DllBox_0000984C_App *, u8 *, s32);
extern "C" s32 sub_DllBox_000106AC(void *);
extern "C" void sub_DllBox_00010F50(Unk_DllBox_0000984C_Self *);
extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *, u8 *, u32, u32);
extern "C" void sub_DllBox_00011350(Unk_DllBox_0000984C_Self *, s32);
extern "C" void sub_DllBox_00011928(Unk_DllBox_0000984C_App *, u8 *, Unk_DllBoxSink *, u32, s32, u32 *);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s32, u32);
extern "C" void sub_DllBox_000177F0(Unk_DllBox_0000984C_Self *, s32, u32);
extern "C" s32 sub_DllBox_0001E118(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s32, u32, s32, s32);

static __forceinline Unk_DllBoxDispatch *Disp(Unk_DllBox_0000984C_Ctx *ctx) {
    return reinterpret_cast<Unk_DllBoxDispatch *>(ctx->m_504);
}

static __forceinline void Release(Unk_DllBox_0000984C_Self *self) {
    Unk_DllBox_0000984C_Ctx *ctx = self->m_50;
    if (ctx->m_51c != 0) {
        _ZdlPv(sub_DllBox_00000300(ctx->m_51c));
    }
    ctx->m_51c = 0;
}

static __forceinline void SetDisp(Unk_DllBox_0000984C_Self *self, s32 no, u32 index) {
    Unk_DllBox_0000984C_Ctx *ctx = self->m_50;
    sub_DllBox_000132B4(Disp(ctx), ctx->m_520, no, index);
}

static __forceinline void Refresh(Unk_DllBox_0000984C_Self *self, s32 no, u32 index) {
    Unk_DllBox_0000984C_Ctx *ctx = self->m_50;
    sub_DllBox_000132B4(Disp(ctx), ctx->m_520, no, index);
    sub_DllBox_00011928(ctx->m_0, ctx->m_8, ctx->m_520, index, self->m_4.m_34, self->m_4.m_28);
}

static __forceinline void HideAll(Unk_DllBox_0000984C_App *app) {
    for (s32 i = 0; i < 3; i++) {
        sub_DllBox_000001B8(app->m_04, 2, data_DllBox_000208D0[i].m_0, 0);
    }
}

extern "C" s32 sub_DllBox_0000984C(Unk_DllBox_0000984C_Self *self) {
    Unk_DllBox_0000984C_Self * self_l = self;
    Unk_DllBox_0000984C_Info &info = self_l->m_4;
    Unk_DllBox_0000984C_Ctx *ctx = self_l->m_50;
    switch (ctx->m_558) {
    case 0:
        sub_DllBox_00010F50(self_l);
        sub_DllBox_00011A14(ctx->m_0, 1, &self_l->m_54, ctx->m_520, 0);
        ctx->m_558 = 1;
        break;
    case 1:
        switch (sub_DllBox_000002F8(ctx->m_51c)) {
        case 0:
            Release(self_l);
            sub_DllBox_00010FFC(ctx->m_0, ctx->m_8, info.m_1e, 0);
            SetDisp(self_l, info.m_20, info.m_1e);
            sub_DllBox_00011928(ctx->m_0, ctx->m_8, ctx->m_520, info.m_1e, info.m_34, info.m_28);
            if (sub_DllBox_000003E8(info.m_0->m_14, sub_DllBox_00000198(ctx->m_520), 1, self_l->m_58) != 0) {
                sub_DllBox_00011A14(ctx->m_0, 2, &self_l->m_54, ctx->m_520, 0);
                if (sub_DllBox_0001E118(Disp(ctx), ctx->m_520, info.m_20, info.m_1e, 0, info.m_18) != 0) {
                    sub_DllBox_000177F0(self_l, info.m_20, info.m_1e);
                    sub_DllBox_0000EAF4(ctx->m_0, info.m_1e, ctx->m_8, ctx->m_520);
                } else {
                    SetDisp(self_l, info.m_20, info.m_1e);
                    sub_DllBox_000003F0(ctx->m_0->m_34, ctx->m_520);
                }
                if (info.m_0->m_24 == 3) {
                    sub_DllBox_0000EA90(ctx->m_0, ctx->m_8, info.m_20, info.m_1e, 1);
                    sub_DllBox_000001B8(ctx->m_0->m_04, 2, 0x24F, 0);
                }
                Refresh(self_l, info.m_20, info.m_1e);
            } else {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                sub_DllBox_00011A14(ctx->m_0, 3, &self_l->m_54, 0, 0);
            }
            ctx->m_558 = 2;
            break;
        case 1:
            Release(self_l);
            sub_DllBox_00010FFC(ctx->m_0, ctx->m_8, info.m_1e, 0);
            SetDisp(self_l, info.m_20, info.m_1e);
            sub_DllBox_00011928(ctx->m_0, ctx->m_8, ctx->m_520, info.m_1e, info.m_34, info.m_28);
            HideAll(ctx->m_0);
            if (info.m_0->m_24 == 3) {
                sub_DllBox_000001B8(ctx->m_0->m_04, 2, 0x24F, 0);
            }
            ctx->m_558 = 3;
            break;
        }
        break;
    case 2:
        if (sub_DllBox_000106AC(ctx->m_4) != 0) {
            sub_DllBox_000001D0(0x60001, 0, -1, 0);
            if (info.m_0->m_24 == 3) {
                sub_DllBox_000001B8(ctx->m_0->m_04, 2, 0x24F, 0);
            }
            HideAll(ctx->m_0);
            ctx->m_558 = 3;
        }
        break;
    case 3:
        if (info.m_1e < 0x1e) {
            ctx->m_558 = 5;
        } else {
            sub_DllBox_00010600(ctx->m_0, ctx->m_8, 3);
            ctx->m_558 = 4;
        }
        break;
    case 4:
        const s32 &k = 3;
        const s32 &k_2 = 2;
        if (sub_DllBox_00000328(ctx->m_0->m_04, k_2, 3) != 0) {
            sub_DllBox_00010568(ctx->m_0, ctx->m_8, 3);
            Unk_DllBox_0000984C_App *app = ctx->m_0;
            sub_DllBox_000001B8(app->m_04, 2, 0x10C, 1);
            sub_DllBox_000001B8(app->m_04, 2, 0x10E, 1);
            sub_DllBox_00011350(self_l, 1);
            ctx->m_558 = 5;
        }
        break;
    case 5:
        return info.m_0->m_24 == 3 ? 0x2A : 8;
    }
    return 0xE;
}
