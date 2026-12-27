//@flags: fpreg
//! DllStrInput:0x00000920 sub_DllStrInput_00000920
#include "types.h"
#include "DllStrInput/StrInputOpen.h"

extern "C" const u8 data_DllStrInput_0000710C[];
extern "C" s32 data_DllStrInput_00007154[];
extern "C" s32 data_DllStrInput_0000719C[];

extern "C" void sub_DllStrInput_00002054(StrOpenScreen *self);
extern "C" void sub_DllStrInput_00000198(void *a, u32 *b);
extern "C" void sub_DllStrInput_00004A30(StrOpenScreen *self);
extern "C" void sub_DllStrInput_00003F78(StrOpenScreen *self);
extern "C" void sub_DllStrInput_00005220(StrOpenScreen *self, u32 key);
extern "C" void *sub_DllStrInput_000001A0(void *lyt, s32 group);
extern "C" void *sub_DllStrInput_000001A8(u32 size, void *heap);
extern "C" void sub_DllStrInput_000001B0(void *lyt, s32 group, s32 anim, s32 frame);
extern "C" void sub_DllStrInput_000001B8(Vec3 *out, void *lyt, s32 group, u32 pane);
extern "C" void sub_DllStrInput_000001C0(void *lyt, s32 group, s32 pane, const Vec3 *pos);
extern "C" StrOpenMsgWin *sub_DllStrInput_000001C8(void *mem, void *a, void *heap, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllStrInput_000001D0(void *save);
extern "C" void *sub_DllStrInput_000001D8(void *save);
extern "C" void *sub_DllStrInput_000001E0(StrOpenMsgWin *win, void *heap, void *heap2, void *heap3, void *heap4,
                                          StrOpenItem *item, StrOpenList *list, s32 a, s32 b);
extern "C" void *sub_DllStrInput_000001E8(void *msg, s32 id);
extern "C" void sub_DllStrInput_000001F0(void *obj, StrOpenText *text);
extern "C" StrOpenNumWin *sub_DllStrInput_000001F8(void *mem, void *heap, void *heap2, s32 a, s32 b, s32 c);
extern "C" void sub_DllStrInput_00000200(StrOpenNumWin *win, void *heap, s32 n);
extern "C" void sub_DllStrInput_00000208(StrOpenNumWin *win, s32 a, void *b, s32 c, void *str, s32 d, s32 e, s32 f);
extern "C" s32 sub_DllStrInput_00000210(void *a);
extern "C" void sub_DllStrInput_00000218(void *lyt, s32 group, s32 pane, s32 a, s32 b);
extern "C" void sub_DllStrInput_00000220(void *lyt, s32 group, s32 pane, s32 on, s32 reset);
extern "C" void sub_DllStrInput_00003684(StrOpenScreen *self, u32 kana, u32 key);
extern "C" void sub_DllStrInput_0000371C(StrOpenView *view, u32 cursor, s32 x);
extern "C" void sub_DllStrInput_00003C8C(StrOpenScreen *self, u32 key);
extern "C" void sub_DllStrInput_00003E18(StrOpenView *view, s32 group, u16 *chars, s32 at, u8 *ctx);
extern "C" void sub_DllStrInput_000053BC(StrOpenView *view, u32 key);
extern "C" void sub_DllStrInput_00005690(StrOpenView *view, StrOpenPoint at, u8 *ctx);

static __forceinline void InitBuf(StrOpenEditBuf *buf, u16 *chars, u32 max, void *msg)
{
    buf->m_0 = data_DllStrInput_0000710C;
    buf->m_4 = chars;
    buf->m_8 = max;
    buf->m_c = msg;
    buf->m_10 = 0;
    buf->m_12 = max;
    for (u32 i = 0; i < max; i++) {
        if (chars[i] == 0) {
            buf->m_12 = i;
            break;
        }
    }
    buf->m_14 = buf->m_12;
}

static __forceinline void Call1(void * const &a0, const s32 &a1, const s32 &a2, s32 a3) { sub_DllStrInput_000001B0(a0, a1, a2, a3); }
extern "C" s32 sub_DllStrInput_00000920(StrOpenScreen *self) {
    StrOpenText text;
    StrOpenCtx *ctx;
    StrOpenEdit *edit;
    void *msg;
    s16 max;
    StrOpenEditBuf *buf;
    StrOpenView *view;
    u32 first;
    u16 cursor;
    u16 length;
    s32 result;
    s32 closed;
    s32 failed;
    StrOpenView *v;
    void *a;
    void *mem;
    void *target;
    void *str;
    sub_DllStrInput_00002054(self);
    sub_DllStrInput_00000198(self->m_4->m_0, &self->m_4c);
    sub_DllStrInput_00004A30(self);
    sub_DllStrInput_00003F78(self);
    StrOpenCtx * h1 = self->m_64;
    sub_DllStrInput_00005220(self, self->m_4c);
    ctx = h1;
    edit = ctx->m_4;
    msg = sub_DllStrInput_000001A0(ctx->m_0->m_4, 3);
    max = self->m_5c;
    buf = static_cast<StrOpenEditBuf *>(sub_DllStrInput_000001A8(sizeof(StrOpenEditBuf), self->m_6c));
    if (buf) {
        InitBuf(buf, self->m_28, (u8)max, msg);
    }
    edit->m_224 = buf;
    view = ctx->m_0;
    for (u32 i = 0; i < 0x12; i++) {
        sub_DllStrInput_000001B0(view->m_4, 3, data_DllStrInput_00007154[i], 0);
    }
    sub_DllStrInput_000001B0(view->m_4, 3, 0x35, 0);
    first = self->m_5c;
    view = ctx->m_0;
    for (u32 i = first; i < 0x10; i++) {
        sub_DllStrInput_000001B0(view->m_4, 3, data_DllStrInput_0000719C[i], 0);
    }
    cursor = ctx->m_4->m_224->m_14;
    length = ctx->m_4->m_224->m_12;
    self->m_58 = cursor;
    view = ctx->m_0;
    {
        Vec3 pos;
        s32 kept = 3;
        sub_DllStrInput_000001B8(&pos, view->m_4, kept, data_DllStrInput_00007154[length]);
        pos.x += -9.0f;
        sub_DllStrInput_000001C0(view->m_4, kept, 0x33, &pos);
    }
    for (s32 i = 0; i < cursor; i++) {
        sub_DllStrInput_00003E18(ctx->m_0, 3, &self->m_28[i], i, &self->m_68);
    }
    sub_DllStrInput_0000371C(ctx->m_0, self->m_58, (s16)self->m_5a);
    sub_DllStrInput_00005690(ctx->m_0, self->m_4->m_4, &self->m_68);
    sub_DllStrInput_000053BC(ctx->m_0, self->m_4c);
    sub_DllStrInput_00003C8C(self, self->m_4c);
    sub_DllStrInput_00003684(self, self->m_4c, 0);
    result = 3;
    closed = 0;
    failed = 0;
    switch (self->m_4->m_4.kind) {
    case 0:
    case 5:
        {
            v = ctx->m_0;
            a = ((void *) (self->m_c));
            mem = sub_DllStrInput_000001A8(sizeof(StrOpenMsgWin), self->m_6c);
            StrOpenMsgWin *win = static_cast<StrOpenMsgWin *>(mem);
            if (mem) {
                win = sub_DllStrInput_000001C8(mem, a, self->m_6c, 1, 1, 0);
            }
            v->m_10 = win;
            {
                v = ctx->m_0;
                StrOpenList list;
                list.m_0 = 0;
                StrOpenItem item;
                void * save_in = ((void *) (self->m_14));
                item.m_0 = 2;
                item.m_4 = 0;
                item.m_0 = sub_DllStrInput_000001D0(self->m_14) == 0 ? 0x25 : 0x26;
                item.m_4 = sub_DllStrInput_000001D8(save_in);
                list.m_0 = 1;
                v->m_14 = sub_DllStrInput_000001E0(v->m_10, self->m_6c, self->m_70, self->m_6c, self->m_70, &item, &list, 0, 0);
            }
            {
                text.m_0 = 2;
                text.m_8 = 0;
                text.m_4 = 0;
                text.m_c = 0;
                text.m_4 = sub_DllStrInput_000001E8(sub_DllStrInput_000001A0(v->m_4, 3), 0x45);
                sub_DllStrInput_000001F0(v->m_14, &text);
            }
            sub_DllStrInput_000001B0(v->m_4, 3, 0x45, 1);
            closed = 1;
            ctx->m_18 = result;
            break;
        }
    case 1:
        {
            v = ctx->m_0;
            mem = sub_DllStrInput_000001A8(sizeof(StrOpenNumWin), self->m_6c);
            StrOpenNumWin *win = static_cast<StrOpenNumWin *>(mem);
            if (mem) {
                win = sub_DllStrInput_000001F8(mem, self->m_6c, self->m_70, 1, 0, 0);
            }
            v->m_c = win;
            sub_DllStrInput_00000200(win, self->m_6c, 5);
            target = self->m_4->m_c;
            v = ctx->m_0;
            str = sub_DllStrInput_000001E8(sub_DllStrInput_000001A0(v->m_4, 3), 0);
            sub_DllStrInput_00000208(v->m_c, 0, target, 0, str, 0, 0, 0);
            sub_DllStrInput_000001B0(v->m_4, 3, 0, 1);
            switch (sub_DllStrInput_00000210(target)) {
            case 0:
                sub_DllStrInput_00000218(v->m_4, 3, 0x66, 0x18, 0);
                sub_DllStrInput_000001B0(v->m_4, 3, 0x66, 1);
                break;
            case 1:
                sub_DllStrInput_00000218(v->m_4, 3, 0x66, 0x19, 0);
                sub_DllStrInput_000001B0(v->m_4, 3, 0x66, 1);
                break;
            default:
                sub_DllStrInput_000001B0(v->m_4, 3, 0x66, 0);
                break;
            }
            closed = 1;
            ctx->m_18 = 5;
            break;
        }
    case 2:
        closed = 1;
        Call1(ctx->m_0->m_4, 3, 0x47, 1);
        ctx->m_18 = 5;
        break;
    case 3:
    case 4:
        failed = 1;
        ctx->m_18 = 6;
        break;
    case 6:
    case 7:
        ctx->m_18 = 5;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
        failed = 1;
        ctx->m_18 = 6;
        break;
    }
    view = ctx->m_0;
    s32 v_18 = ctx->m_18;
    sub_DllStrInput_00000220(view->m_4, 3, v_18, 1, 1);
    sub_DllStrInput_000001B0(view->m_4, 4, 0x7D, closed);
    if (!closed) {
        sub_DllStrInput_000001B0(view->m_4, 3, 0x32, 0);
    }
    view = ctx->m_0;
    if (failed) {
        sub_DllStrInput_00000218(view->m_4, 0, 0x333, 0x1C, 0);
    }
    sub_DllStrInput_000001B0(view->m_4, 0, 0x335, failed);
    return result;
}
