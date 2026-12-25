//@flags: fpreg
//! DllBag:0x0000890C sub_DllBag_0000890C
#include "types.h"
#include "DllBag/Unk_DllBag_0890C.h"

extern "C" {
extern Unk_DllBag_0890C_Row data_DllBag_000153A4[];
void *sub_DllBag_00000180(u32 size, void *heap, s32 align);
void sub_DllBag_000001E8(void *a, s32 b, s32 c, s32 d);
s32 sub_DllBag_000003F8(Unk_main_CueReader *r);
s32 sub_DllBag_00000400(void *p);
void sub_DllBag_000005A8(Unk_main_CueReader *r, s32 kind);
void sub_DllBag_000005B0(void *a, Unk_main_CueReader *r, s32 c);
void sub_DllBag_000005E8(void *p, s32 a, s32 b);
void sub_DllBag_00000690(Unk_main_CueReader *r, s32 kind);
Unk_DllBag_0890C_Popup *sub_DllBag_00000698(void *mem, void *heap);
void sub_DllBag_000006A0(void *a, Unk_DllBag_0890C_Popup *p);
void sub_DllBag_000006A8(void *a, Unk_DllBag_0890C_Popup *p);
void sub_DllBag_000006B0(void *a, void *heap);
u32 sub_DllBag_000006B8(void *p);
void sub_DllBag_000006C0(void *p, s32 a, s32 b);
void sub_DllBag_000006C8(void *a, void *b);
void sub_DllBag_000006D0(void *a, s32 b);
void sub_DllBag_00000E0C(Unk_DllBag_0890C_Self *self, s32 id);
void sub_DllBag_000010A0(Unk_DllBag_0890C_Self *self);
void sub_DllBag_0000B150(Unk_DllBag_0890C_Draw *draw, Unk_main_CueReader *r, s32 c, s32 d, s32 e, s32 f, s32 *g);
void sub_DllBag_0000B43C(Unk_DllBag_0890C_Self *self, s16 a, s32 b);
void sub_DllBag_0000BFC8(Unk_DllBag_0890C_Self *self, s32 id);
void sub_DllBag_00011F6C(Unk_DllBag_0890C_Draw *draw, Unk_main_CueReader *r, u16 c);
}

static __forceinline Unk_DllBag_0890C_Popup *Construct(void *mem, Unk_DllBag_0890C_Self *self)
{
    if (mem != 0) {
        return sub_DllBag_00000698(mem, self->m_60);
    }
    return static_cast<Unk_DllBag_0890C_Popup *>(mem);
}

static __forceinline u32 GetCount(Unk_DllBag_0890C_Src *src)
{
    Unk_DllBag_0890C_Src *src_s = src;
    if (src_s->m_0 == 2) {
        return 1;
    }
    return sub_DllBag_000006B8(src->m_2c);
}

static __forceinline void ShowList(Unk_DllBag_0890C_List *list, u32 count)
{
    for (u32 i = 0; i < count; i++) {
        sub_DllBag_000006C0(list->m_18, i + 1, 1);
    }
    for (s32 j = count; j < 6; j++) {
        sub_DllBag_000005E8(list->m_18, j + 1, 1);
    }
}

static __forceinline void Redraw(Unk_DllBag_0890C_Self *self, Unk_DllBag_0890C_Ctx *ctx, Unk_DllBag_0890C_Msg *msg)
{
    sub_DllBag_00011F6C(ctx->m_0, msg->m_0, msg->m_6);
    sub_DllBag_0000B43C(self, msg->m_6, 0);
}

extern "C" void sub_DllBag_0000890C(Unk_DllBag_0890C_Self *self, Unk_DllBag_0890C_Msg *msg)
{
    Unk_DllBag_0890C_Ctx *ctx = self->m_58;
    Unk_DllBag_0890C_Block &block = self->m_8;

    if (msg->m_4 == 0x1d2 || msg->m_4 == 0x27e) {
        s32 r = sub_DllBag_000003F8(msg->m_0);
        sub_DllBag_000005A8(msg->m_0, r ^ 1);
        Redraw(self, ctx, msg);
    } else if (msg->m_4 == 0x2fd) {
        s32 r = sub_DllBag_000003F8(msg->m_0);
        sub_DllBag_00000690(msg->m_0, r ^ 1);
        Redraw(self, ctx, msg);
    } else if (msg->m_4 == 0x274) {
        sub_DllBag_00000E0C(self, msg->m_4);
        sub_DllBag_000005A8(msg->m_0, sub_DllBag_00000400(ctx->m_58) == 0x284 ? 2 : 1);
        u32 num = ctx->m_10c;
        void *item = ctx->m_58;
        s32 sel = ctx->m_5e;
        sub_DllBag_0000B43C(self, num, 0);
        sub_DllBag_0000B150(ctx->m_0, msg->m_0, ctx->m_5e, ctx->m_5e, ctx->m_10, msg->m_4, &self->m_5c);
        sub_DllBag_000001E8(ctx->m_0->m_8, 1, data_DllBag_000153A4[sel].m_0, 0);
        sub_DllBag_000006C8(block.m_c, item);
        sub_DllBag_000006D0(block.m_0->m_2c, sel);
        u32 count = GetCount(self->m_8.m_0);
        ctx->m_48 = count;
        ShowList(ctx->m_4, count);
        if (ctx->m_10c > (u32)sel) {
            ctx->m_10c--;
            Unk_DllBag_0890C_Src *src = block.m_0;
            if (src->m_0 == 1 || src->m_0 == 6) {
                src->m_1_count--;
            }
        }
    } else if (msg->m_4 == 0x275) {
        sub_DllBag_00000E0C(self, msg->m_4);
        Unk_DllBag_0890C_Popup *popup = Construct(sub_DllBag_00000180(sizeof(Unk_DllBag_0890C_Popup), self->m_60, 1), self);
        sub_DllBag_000006A0(block.m_c, popup);
        sub_DllBag_000006A8(block.m_0->m_2c, popup);
        if (popup != 0) {
            popup->Release();
        }
        sub_DllBag_000006B0(self->m_8.m_c, self->m_60);
        u32 count = GetCount(self->m_8.m_0);
        ctx->m_48 = count;
        ShowList(ctx->m_4, count);
        sub_DllBag_000005A8(msg->m_0, 0);
        sub_DllBag_0000B43C(self, msg->m_6, 0);
        sub_DllBag_000010A0(self);
        sub_DllBag_0000BFC8(self, msg->m_4);
    } else {
        Redraw(self, ctx, msg);
    }
    sub_DllBag_000005B0(block.m_10, msg->m_0, 1);
}
