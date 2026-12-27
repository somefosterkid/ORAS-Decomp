//@flags: fpreg
//! DllBox:0x000153C8 sub_DllBox_000153C8
#include "types.h"
#include "DllBox/Unk_DllBox153C8.h"

extern "C" s32 sub_DllBox_0001D430(Unk_DllBox153C8Slot *slot);
extern "C" s32 sub_DllBox_0000D3CC(Unk_DllBox153C8Menu *self, s32 index);
extern "C" void sub_DllBox_000106FC(Unk_DllBox153C8Ctx *ctx);
extern "C" void sub_DllBox_00010FFC(Unk_DllBox153C8Ctx *ctx, u8 *data, u32 index, u32 flag);
extern "C" s32 sub_DllBox_00000348(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000350(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllBox_00000360(u32 box);
extern "C" s32 sub_DllBox_00000368(u32 box, u16 *tray, u16 *slot);
extern "C" u32 sub_DllBox_00000358(void *a0);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink, s32 a2, u8 a3);
extern "C" s32 sub_DllBox_00000180(Unk_DllBoxSink *sink);
extern "C" void sub_DllBox_000177F0(Unk_DllBox153C8Menu *self, s32 a1, u32 index);
extern "C" void sub_DllBox_000122D0(Unk_DllBox153C8Menu *self, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_DllBox_000001E0(u32 a0);
extern "C" u32 sub_DllBox_00012334(Unk_DllBox153C8Slot *slot, u32 text);
extern "C" void sub_DllBox_000111F8(Unk_DllBox153C8Ctx *ctx, u32 text);
extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00011198(Unk_DllBox153C8Ctx *ctx, u32 text);
extern "C" s32 sub_DllBox_0001114C(Unk_DllBox153C8Menu *self, s32 a1, s32 a2);

static __forceinline s32 WaitThen(Unk_DllBox153C8Menu *self, Unk_DllBox153C8View *view, s32 next)
{
    self->m_40 = next;
    view->m_558 = 0;
    return 0x1C;
}

static __forceinline void ReadPosition(Unk_DllBox153C8Slot *slot, u16 *tray, u16 *pos)
{
    if (sub_DllBox_00000360(slot->m_14) && tray != 0 && pos != 0) {
        sub_DllBox_00000368(slot->m_14, tray, pos);
    }
}

static __forceinline s32 KindOf(u32 id)
{
    s32 kind;
    if (id == 0x91) {
        kind = 2;
    } else if (id == 0x8B) {
        kind = 3;
    } else if (id == 0x8D) {
        kind = 4;
    } else if (id == 0x8E) {
        kind = 5;
    } else if (id == 0x8F) {
        kind = 1;
    } else if (id == 0x80) {
        kind = 6;
    } else if (id == 0x82) {
        kind = 8;
    } else if (id == 0x83) {
        kind = 0xA;
    } else {
        kind = 0;
    }
    return kind;
}

static __forceinline void PlayKind(Unk_DllBox153C8View *view, s32 kind)
{
    view->m_560 = kind;
    sub_DllBox_000001D0(kind == 1 ? 0x60003 : 0x60001, 0, -1, 0);
}

extern "C" s32 sub_DllBox_000153C8(Unk_DllBox153C8Menu *self)
{
    Unk_DllBox153C8View *current;
    Unk_DllBox153C8State *state = &self->m_4;
    Unk_DllBox153C8View *view = self->m_50;
    switch (sub_DllBox_0001D430(view->m_4)) {
    case 1:
        return sub_DllBox_0000D3CC(self, 1);
    case 2:
        return sub_DllBox_0000D3CC(self, 2);
    case 3:
        return sub_DllBox_0000D3CC(self, 3);
    case 4:
        return sub_DllBox_0000D3CC(self, 4);
    case 5:
        return sub_DllBox_0000D3CC(self, 5);
    case 6:
        sub_DllBox_000106FC(view->m_0);
        sub_DllBox_00010FFC(view->m_0, view->m_8, state->m_1e, 0);
        return WaitThen(self, self->m_50, 0x5F);
    case 7:
        {
            Unk_DllBox153C8Ctx *ctx = view->m_0;
            Unk_DllBox153C8Ctx * h0 = ctx;
            sub_DllBox_00000348(h0->m_4, 2, 0x75, 0);
            sub_DllBox_00000350(h0->m_4, 2, 0x75, 1, 1);
        }
    case 8:
        sub_DllBox_00010FFC(view->m_0, view->m_8, state->m_1e, 0);
        return WaitThen(self, self->m_50, 0x45);
    case 9:
        {
            Unk_DllBox153C8Ctx *ctx = view->m_0;
            sub_DllBox_00000348(ctx->m_4, 2, 0x76, 0);
            sub_DllBox_00000350(ctx->m_4, 2, 0x76, 1, 1);
        }
    case 10:
        sub_DllBox_00010FFC(view->m_0, view->m_8, state->m_1e, 0);
        return WaitThen(self, self->m_50, 0x46);
    case 11:
        {
            sub_DllBox_00010FFC(view->m_0, view->m_8, state->m_1e, 0);
            ReadPosition(view->m_4, &view->m_528, &view->m_52a);
            u32 index = sub_DllBox_00000358(view->m_4->m_18);
            current = self->m_50;
            sub_DllBox_000132B4(&current->m_504, current->m_520, state->m_20, index);
            if (!(sub_DllBox_00000180(view->m_520))) {
                state->m_1e = index;
                sub_DllBox_000177F0(self, state->m_20, (u8)index);
                sub_DllBox_000122D0(self, 0, 0, -1);
                view->m_558 = 0;
                return 0x50;
            }
            return WaitThen(self, self->m_50, 0x18);
        }
    case 12:
        {
            Unk_DllBox153C8Slot *slot = view->m_4;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            s32 next = 0x1A;
            sub_DllBox_000111F8(self->m_50->m_0, text);
            sub_DllBox_000001D0(0x60004, 0, -1, 0);
            self->m_40 = next;
            return 0x53;
        }
    case 13:
        {
            {
                s32 kind = KindOf(sub_DllBox_000001E0(view->m_4->m_1c));
                view->m_560 = kind;
                sub_DllBox_000001D0(kind == 1 ? 0x60003 : 0x60001, 0, -1, 0);
            }
            Unk_DllBox153C8Slot *slot = view->m_4;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            return sub_DllBox_0001114C(self, sub_DllBox_00011198(view->m_0, text), 0x1B);
        }
    case 14:
        sub_DllBox_000001D0(0x60003, 0, -1, 0);
        view->m_560 = 1;
        return sub_DllBox_0001114C(self, 0x6E, 0x1B);
    }
    return 0x1A;
}
