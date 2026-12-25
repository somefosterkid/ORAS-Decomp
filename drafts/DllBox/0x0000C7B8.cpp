//@flags: fpreg
//! DllBox:0x0000C7B8 sub_DllBox_0000C7B8
#include "types.h"
#include "Vec3.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"

extern "C" s32 sub_DllBox_00000328(void *layout, s32 kind, s32 pane);
extern "C" void sub_DllBox_00000348(void *layout, s32 kind, s32 pane, s32 flag);
extern "C" void sub_DllBox_00000350(void *layout, s32 kind, s32 pane, s32 a3, s32 a4);
extern "C" void sub_DllBox_00000390(Vec3 *out, void *layout, s32 kind, u32 pane);
extern "C" void sub_DllBox_0000DF94(Unk_DllBoxUiCtx *ctx, u32 *pane);
extern "C" void sub_DllBox_0000E0C4(Unk_DllBoxUiCtx *ctx, Unk_DllBoxHeld *info);
extern "C" void sub_DllBox_0000E160(Unk_DllBoxHeld *info);
extern "C" void sub_DllBox_0000EF94(Unk_DllBoxMenu *self, s32 arg1);
extern "C" void sub_DllBox_0000F1F0(Unk_DllBoxUiCtx *ctx, Unk_DllBoxHeld *info, f32 height);
extern "C" void sub_DllBox_0001145C(Unk_DllBoxUiCtx *ctx, u32 *data, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *self, u32 a1, s32 a2);
extern "C" u32 *sub_DllBox_00012938(Unk_DllBoxHeld *info, u32 index);
extern "C" void sub_DllBox_0001B9F0(Unk_DllBoxUiCtx *ctx, Unk_DllBoxHeld *info, Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink);

static __forceinline s32 IsPaneDone(Unk_DllBoxUiCtx *ctx, s32 pane) {
    return sub_DllBox_00000328(ctx->m_04, 2, pane);
}
static __forceinline void SwapPane(Unk_DllBoxUiCtx *ctx, s32 from, s32 to) {
    sub_DllBox_00000348(ctx->m_04, 2, from, 0);
    sub_DllBox_00000350(ctx->m_04, 2, to, 1, 1);
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline void *Layout(Unk_DllBoxUiCtx *ctx)
{
    return ctx->m_04;
}
static __forceinline void StopPane(Unk_DllBoxUiCtx *ctx, const s32 &pane)
{
    sub_DllBox_00000348(Layout(ctx), 2, pane, 0);
}
extern "C" s32 sub_DllBox_0000C7B8(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuCursor *c;
    Unk_DllBoxMenuView *view;
    Unk_DllBoxSlot *slot;
    Unk_DllBoxUiCtx *ctx;
    u32 *pane;
    c = &self->m_04;
    view = self->m_50;
    switch (view->m_558) {
    case 0:
        sub_DllBox_0001145C(view->m_00, &c->m_24, 0, 1, 1, 0);
        if (static_cast<u16>(c->m_20) == 0xFF) {
            sub_DllBox_000118B4(self, 1, c->m_1e);
        } else {
            sub_DllBox_000118B4(self, 0, c->m_1e);
        }
        sub_DllBox_0000EF94(self, 0);
        {
            slot = self->m_50->m_04;
            sub_DllBox_000122D0(self, 1, self->m_04.m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
        }
        if (c->m_1d != 2) {
            s32 item;
            u32 box = c->m_1e;
            if (box >= 30) {
                item = 0xFE;
                box -= 30;
            } else {
                item = c->m_20;
                if (item == 0xFF) {
                    item = 0xFD;
                }
            }
            Unk_DllBoxHeld *held = &view->m_held;
            view->m_4fc = box;
            view->m_4fd = item;
            view->m_4fe = 1;
            view->m_4ff = 1;
            sub_DllBox_0000E160(held);
        } else {
            sub_DllBox_0000E160(&view->m_held);
            sub_DllBox_0001B9F0(view->m_00, &view->m_held, &view->m_504, view->m_520);
        }
        sub_DllBox_0000E0C4(view->m_00, &view->m_held);
        view->m_534 = 0;
        SwapPane(view->m_00, 6, 7);
        view->m_558++;
    case 1:
        const s32 &kind = 2;
        if (sub_DllBox_00000328(view->m_00->m_04, kind, 7)) {
            sub_DllBox_000001D0(0x60009, 0, -1, 0);
            StopPane(view->m_00, 7);
            SwapPane(view->m_00, 6, 8);
            ctx = view->m_00;
              Unk_DllBoxHeld *held = &view->m_held;
              pane = sub_DllBox_00012938(held, 1);
            Vec3 from;
            Vec3 to;
            sub_DllBox_00000390(&from, ctx->m_04, 2, 0x5A);
            sub_DllBox_00000390(&to, ctx->m_04, 2, *pane);
            view->m_54c = to.y - from.y;
            view->m_550 = 1;
            view->m_558++;
        }
        break;
    case 2:
        if (IsPaneDone(view->m_00, 8)) {
            StopPane(view->m_00, 8);
            if (c->m_1d != 2) {
                sub_DllBox_0000DF94(view->m_00, sub_DllBox_00012938(&view->m_held, 1));
            }
            sub_DllBox_0000F1F0(view->m_00, &view->m_held, view->m_54c);
            view->m_558 = 0;
            return 0x49;
        }
        break;
    }
    if (view->m_550 == 1) {
        sub_DllBox_0000F1F0(view->m_00, &view->m_held, view->m_54c);
    }
    return 0x48;
}
