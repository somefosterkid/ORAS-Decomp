//@flags: fpreg
//! DllBag:0x00001890 sub_DllBag_00001890
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00001890.h"

extern "C" const Unk_DllBag_Entry_00001890 data_DllBag_000152A4[];
extern "C" void sub_DllBag_000001D8(void *, s32, s32, s32, u32 *);
extern "C" void sub_DllBag_000001E0(void *, s32);
extern "C" void sub_DllBag_000001E8(void *, s32, s32, s32);
extern "C" void sub_DllBag_00000218(u32, u32, u32);
extern "C" void sub_DllBag_000002A8(void *);
extern "C" void sub_DllBag_000002B0(void *);
extern "C" s32 sub_DllBag_000002B8(void *);
extern "C" u32 sub_DllBag_000002C0(void *);
extern "C" s32 sub_DllBag_000002C8(u16);
extern "C" void sub_DllBag_000002D0(void *, u8 **, s32);
extern "C" s32 sub_DllBag_000002D8(void *, u16);
extern "C" void sub_DllBag_000002E0(void *, u16);
extern "C" void *sub_DllBag_000002E8(void *, u8 *);
extern "C" s32 sub_DllBag_000002F0(void *, u16);
extern "C" void sub_DllBag_000002F8(void *, s32, s32);
extern "C" s32 sub_DllBag_00000300(void *, s32);
extern "C" void sub_DllBag_00000308(void *, s32, s32);
extern "C" void sub_DllBag_00000310(void *, s32);
extern "C" void *sub_DllBag_00000318(u16);
extern "C" s32 sub_DllBag_00008038(Unk_DllBag_Self_00001890 *, u16);
extern "C" void sub_DllBag_0000A04C(Unk_DllBag_App_00001890 *, s32);
extern "C" void sub_DllBag_0000A414(Unk_DllBag_App_00001890 *, void *, s32);
extern "C" void sub_DllBag_0000A55C(Unk_DllBag_Self_00001890 *);
extern "C" void sub_DllBag_0000A608(Unk_DllBag_App_00001890 *, s32, s32);
extern "C" void sub_DllBag_0000A710(Unk_DllBag_App_00001890 *, u32 *, s32, u16, u32);
extern "C" u16 *sub_DllBag_0000A7BC(Unk_DllBag_Self_00001890 *);
extern "C" void sub_DllBag_0000A840(Unk_DllBag_App_00001890 *, u32 *, s32, s32, s32, s32);
extern "C" void sub_DllBag_0000AAC0(Unk_DllBag_Self_00001890 *, s32);
extern "C" void sub_DllBag_0000AB98(Unk_DllBag_App_00001890 *, s32);
extern "C" void sub_DllBag_0000AC10(Unk_DllBag_App_00001890 *, s32);
extern "C" void sub_DllBag_0000AC64(Unk_DllBag_Self_00001890 *);
extern "C" void sub_DllBag_0000B150(Unk_DllBag_App_00001890 *, void *, s32, s32, void *, u16, u32 *);
extern "C" void sub_DllBag_0000B43C(Unk_DllBag_Self_00001890 *, s32, s32);
extern "C" void sub_DllBag_0000BF74(Unk_DllBag_App_00001890 *, s32);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_App_00001890 *, s32);
extern "C" void sub_DllBag_0001324C(Unk_DllBag_App_00001890 *, void *, u16, void *, s32);
extern "C" s32 sub_DllBag_00009DD0(Unk_DllBag_Self_00001890 *);

static __forceinline s32 FindEntry(u32 item)
{
    for (s32 i = 0; i < 18; i += 2) {
        if (data_DllBag_000152A4[i].m_0 == item) {
            return i;
        }
        if (data_DllBag_000152A4[i + 1].m_0 == item) {
            return i + 1;
        }
    }
    return -1;
}

static __forceinline s32 Leave(Unk_DllBag_Self_00001890 *self)
{
    self->m_44 = 0x1a;
    self->m_58->m_2c = 1;
    return 4;
}

static __forceinline void ShowMessage(Unk_DllBag_App_00001890 *app, u32 *buf, const s32 &msg)
{
    s32 id = msg;
    sub_DllBag_0000AC10(app, 1);
    sub_DllBag_000001D8(app->m_8, 2, 0x22, id, buf);
}

static __forceinline void SetText(Unk_DllBag_App_00001890 *app, const s32 &msg)
{
    s32 text = msg;
    s32 id = sub_DllBag_00000300(app->m_8, 1);
    sub_DllBag_00000308(app->m_8, id, text);
    sub_DllBag_00000310(app->m_8, id);
}

static __forceinline void ShowItem(Unk_DllBag_Self_00001890 *self, Unk_DllBag_Ctx_00001890 *c, u16 item)
{
    Unk_DllBag_Ctx_00001890 * c_in = c;
    sub_DllBag_0000B150(c_in->m_0, c_in->m_58, c_in->m_5e, c_in->m_5e, c_in->m_10, item, &self->m_5c);
    sub_DllBag_0000C990(c_in->m_0, 0);
    sub_DllBag_000001E8(c_in->m_0->m_8, 2, 3, 0);
    sub_DllBag_0000AAC0(self, 1);
}

static __forceinline bool Ask1(Unk_DllBag_Ctx_00001890 *ctx) {
    if (ctx->m_48 == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBag_00001890(Unk_DllBag_Self_00001890 *self)
{
    Unk_DllBag_Ctx_00001890 *ctx = self->m_58;
    Unk_DllBag_Flags_00001890 *flags = &self->m_8;
    ctx->m_4->m_24->v20();
    sub_DllBag_000002A8(ctx->m_24);
    sub_DllBag_000002B0(ctx->m_24);
    if (sub_DllBag_000002B8(ctx->m_24) == 0) {
        return 0xc;
    }
    u32 kind = sub_DllBag_000002C0(ctx->m_24);
    sub_DllBag_0000BF74(ctx->m_0, 0);
    sub_DllBag_0000AC64(self);
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        {
            u16 item = ctx->m_4c;
            s32 index = FindEntry(item);
            if (index != -1) {
                return (self->*data_DllBag_000152A4[index].m_4)(item);
            }
            if (ctx->m_48 != 0) {
                switch (sub_DllBag_00008038(self, item)) {
                case 1:
                    sub_DllBag_0000B43C(self, 0, 0);
                    sub_DllBag_000001E8(ctx->m_0->m_8, 2, 3, 0);
                    ctx->m_128 = 0;
                    return 0x1e;
                case 2:
                    sub_DllBag_0000AB98(self->m_58->m_0, 0);
                    return Leave(self);
                default:
                    {
                        if (ctx->m_48 <= ctx->m_5e) {
                            ctx->m_5e = 0;
                        }
                        sub_DllBag_0000B43C(self, ctx->m_5e, 0);
                        u16 cur = ctx->m_4c;
                        Unk_DllBag_App_00001890 *app = ctx->m_0;
                        u32 *buf = &self->m_5c;
                        if (sub_DllBag_000002C8(cur)) {
                            ShowMessage(app, buf, 0x5d);
                        } else {
                            ShowMessage(app, buf, 0x5c);
                        }
                        ShowItem(self, ctx, ctx->m_4c);
                        return 0xd;
                    }
                }
            }
            sub_DllBag_0000AB98(self->m_58->m_0, 1);
            return Leave(self);
        }
    case 5:
        if (!Ask1(ctx)) {
            if (ctx->m_48 <= ctx->m_5e) {
                ctx->m_5e = 0;
            }
            sub_DllBag_0000B43C(self, ctx->m_5e, 0);
            sub_DllBag_0000A840(ctx->m_0, &self->m_5c, 0, 0, 0, 0);
            u16 *p = sub_DllBag_0000A7BC(self);
            if (p == 0) {
                s32 val = 0;
                s32 val_in = val;
                sub_DllBag_00000218(0, val_in, 0);
                break;
            }
            u16 cur = *p;
            ShowItem(self, ctx, cur);
            return 0x11;
        }
        sub_DllBag_0000AB98(self->m_58->m_0, 1);
        return Leave(self);
    case 6:
        if (ctx->m_4e == 1) {
            sub_DllBag_0000A710(ctx->m_0, &self->m_5c, 2, ctx->m_4c, ctx->m_50);
            sub_DllBag_0000A55C(self);
            return 0x18;
        }
        sub_DllBag_0000A710(ctx->m_0, &self->m_5c, 1, ctx->m_4c, 0);
        sub_DllBag_0000A608(ctx->m_0, 1, 1);
        return 0x15;
    case 7:
    case 8:
        {
            Unk_DllBag_Ctx_00001890 *c = self->m_58;
            Unk_DllBag_Ctx_00001890 * ctx_in = ctx;
            Unk_DllBag_Flags_00001890 *fl = &self->m_8;
            u16 *p = sub_DllBag_0000A7BC(self);
            if (p == 0) {
                sub_DllBag_00000218(0, 0, 0);
            } else {
                u8 *str;
                sub_DllBag_000002D0(c->m_14, &str, 0);
                if (sub_DllBag_000002D8(fl->m_0->m_34, *p)) {
                    sub_DllBag_000002E0(fl->m_0->m_34, *p);
                    sub_DllBag_0000A414(c->m_0, sub_DllBag_000002E8(c->m_14, str), 3);
                    break;
                }
                if (sub_DllBag_000002F0(fl->m_0->m_34, *p)) {
                    sub_DllBag_0000A414(c->m_0, sub_DllBag_000002E8(c->m_14, str), 1);
                    break;
                }
            }
            Unk_DllBag_App_00001890 *app = ctx_in->m_0;
            app->m_14 = 1;
            sub_DllBag_000002F8(app->m_8, 1, 0);
            SetText(app, 0x94);
            sub_DllBag_0000A04C(app, 1);
            return Leave(self);
        }
    case 9:
    case 10:
        {
            u16 item = ctx->m_4c;
            Unk_DllBag_Ctx_00001890 *c = self->m_58;
            Unk_DllBag_Flags_00001890 *fl = &self->m_8;
            void *data = sub_DllBag_00000318(item);
            if (data == 0) {
                sub_DllBag_00000218(0, 0, 0);
                break;
            }
            fl->m_30 ^= 1;
            sub_DllBag_0001324C(c->m_0, c->m_10, item, data, fl->m_30 != 0);
            break;
        }
    case 11:
        break;
    default:
        sub_DllBag_00000218(0, 0, 0);
        break;
    }
    sub_DllBag_0000C990(ctx->m_0, flags->m_34 != 5);
    sub_DllBag_000001E0(ctx->m_0->m_58, 1);
    sub_DllBag_000001E8(ctx->m_0->m_8, 2, 3, 0);
    return sub_DllBag_00009DD0(self);
}
