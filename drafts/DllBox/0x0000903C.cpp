//@flags: fpreg
//! DllBox:0x0000903C sub_DllBox_0000903C
#include "types.h"
#include "DllBox/Unk_DllBox153C8.h"
#include "gdata/DllBox.h"

extern "C" s32 sub_DllBox_0001C81C(Unk_DllBox153C8Slot *slot);
extern "C" s32 sub_DllBox_0000E314(Unk_DllBox153C8Menu *self, s32 index);
extern "C" void sub_DllBox_00010FFC(Unk_DllBox153C8Ctx *ctx, u8 *data, u32 index, u32 flag);
extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000348(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000350(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" u32 sub_DllBox_00000358(void *a0);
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
    return 0xC;
}

static __forceinline s32 KindOf(u32 id)
{
    s32 kind;
    if (id == 0x8B) {
        kind = 3;
    } else if (id == 0x92) {
        kind = 2;
    } else if (id == 0x8F) {
        kind = 1;
    } else if (id == 0x82) {
        kind = 5;
    } else if (id == 0x83) {
        kind = 7;
    } else {
        kind = 0;
    }
    return kind;
}

static inline s32 Part_sub_DllBox_0000903C(Unk_DllBox153C8Menu *self, Unk_DllBox153C8State *state) {
    Unk_DllBox153C8View *current;
    Unk_DllBox153C8View *view = self->m_50;
    switch (sub_DllBox_0001C81C(view->m_4)) {
    case 1:
        return sub_DllBox_0000E314(self, 1);
    case 2:
        return sub_DllBox_0000E314(self, 2);
    case 3:
        return sub_DllBox_0000E314(self, 3);
    case 4:
        if (state->m_1e < 0x1E) {
            Unk_DllBox153C8Ctx *ctx = view->m_0;
            { s32 arg1_3 = 0; s32 arg1_2 = 0x75; s32 arg1_1 = 2; sub_DllBox_00000348(ctx->m_4, arg1_1, arg1_2, arg1_3); }
            sub_DllBox_00000350(ctx->m_4, 2, 0x75, 1, 1);
            sub_DllBox_00010FFC(view->m_0, view->m_8, state->m_1e, 0);
            Unk_DllBox153C8Menu * arg1_0 = self;
            return WaitThen(arg1_0, self->m_50, 0x45);
        }
        break;
    case 5:
        if (state->m_1e < 0x1E) {
            {
                u8 *g_1e = &state->m_1e;
                sub_DllBox_00010FFC(view->m_0, view->m_8, (*g_1e), 0);
                Unk_DllBox153C8Menu * arg4_0 = self;
                {
                    Unk_DllBox153C8View * *g_50 = &self->m_50;
                    return WaitThen(arg4_0, (*g_50), 0x45);
                }
            }
        }
        break;
    case 6:
        if (state->m_1e < 0x1E) {
            Unk_DllBox153C8Ctx *ctx = view->m_0;
            s32 kept = 0;
            sub_DllBox_00000348(ctx->m_4, 2, 0x76, kept);
            sub_DllBox_00000350(ctx->m_4, 2, 0x76, 1, 1);
            {
                u8 *g_1e = &state->m_1e;
                sub_DllBox_00010FFC(view->m_0, view->m_8, (*g_1e), 0);
                return WaitThen(self, self->m_50, 0x46);
            }
        }
        break;
    case 7:
        if (state->m_1e < 0x1E) {
            {
                u8 *g_1e = &state->m_1e;
                sub_DllBox_00010FFC(view->m_0, view->m_8, (*g_1e), 0);
                s32 arg2_2 = 0x46;
                Unk_DllBox153C8Menu * arg3_0 = self;
                {
                    Unk_DllBox153C8View * *g_50 = &self->m_50;
                    return WaitThen(arg3_0, (*g_50), arg2_2);
                }
            }
        }
        break;
    case 8:
        {
            {
                Unk_DllBox153C8Ctx *ctx = view->m_0;
                for (s32 i = 0; i < 6; i++) {
                    sub_DllBox_000001B8(ctx->m_4, 2, (&data_DllBox_000204F8)[i * 3], 0);
                }
            }
            {
                Unk_DllBox153C8Ctx *ctx = view->m_0;
                for (s32 i = 0; i < 3; i++) {
                    sub_DllBox_000001B8(ctx->m_4, 2, (&data_DllBox_000208D0)[i * 2], 0);
                }
            }
            sub_DllBox_00010FFC(view->m_0, view->m_8, state->m_1e, 0);
            u32 index = sub_DllBox_00000358(view->m_4->m_18);
            {
                u8 *g_1e = &state->m_1e;
                (*g_1e) = index;
                sub_DllBox_000177F0(self, state->m_20, (u8)index);
                sub_DllBox_000122D0(self, 0, 0, -1);
                return 0x3C;
            }
        }
    case 9:
        {
            Unk_DllBox153C8Slot *slot = view->m_4;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            current = self->m_50;
            s32 next = 0x3A;
            sub_DllBox_000111F8(current->m_0, text);
            sub_DllBox_000001D0(0x60004, 0, -1, 0);
            self->m_40 = next;
            return 0x53;
        }
    case 10:
        {
            {
                s32 kind = KindOf(sub_DllBox_000001E0(view->m_4->m_1c));
                view->m_560 = kind;
                sub_DllBox_000001D0(kind == 1 ? 0x60003 : 0x60001, 0, -1, 0);
            }
            Unk_DllBox153C8Slot *slot = view->m_4;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            Unk_DllBox153C8Ctx *ctx = view->m_0;
            s32 line = sub_DllBox_00011198(ctx, text);
            return sub_DllBox_0001114C(self, line, 0x3B);
        }
    case 11:
        sub_DllBox_000001D0(0x60003, 0, -1, 0);
        view->m_560 = 1;
        return sub_DllBox_0001114C(self, 0x6E, 0x3B);
    }
    return 0x3A;
}
extern "C" s32 sub_DllBox_0000903C(Unk_DllBox153C8Menu *self)
{
  Unk_DllBox153C8Menu * self_l = self;
    Unk_DllBox153C8State *state = &self_l->m_4;
    return Part_sub_DllBox_0000903C(self_l, state);
}
