//@flags: fpreg
//! DllLangSelect:0x00000A08 sub_DllLangSelect_00000A08
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelect_00000A08.h"

extern "C" void sub_DllLangSelect_00000188(void *text, s32 win, s32 bank, s32 msg, s32 arg);
extern "C" void sub_DllLangSelect_00000190(void *text, s32 a, s32 b, s32 c, s32 d);
extern "C" void *sub_DllLangSelect_00000198(void *text, s32 win);
extern "C" void sub_DllLangSelect_000001A0(void *window, void *bmp, s32 msg);
extern "C" s32 sub_DllLangSelect_000001B8(void *keys, s32 mask);
extern "C" s32 sub_DllLangSelect_000001C0(void *touch, s32 mask, s32 arg);
extern "C" s32 sub_DllLangSelect_000001C8(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllLangSelect_00000240(void *text, s32 win, s32 id);
extern "C" s32 sub_DllLangSelect_00000248(s32 a0, s32 a1, s32 a2, s32 a3);

extern const s32 data_DllLangSelect_00002000[];
extern const s32 data_DllLangSelect_00002008[];
extern const s32 data_DllLangSelect_000020D8[];

static __forceinline s32 IsDone(Unk_DllLangSelect_00000A08_Work *work, const s32 &id)
{
    return sub_DllLangSelect_00000240(work->m_0->m_4, 1, id);
}


static __forceinline void SetMessage(Unk_DllLangSelect_00000A08_View *view, const s32 &msg)
{
    void *bmp = sub_DllLangSelect_00000198(view->m_4, 1);
    sub_DllLangSelect_000001A0(view->m_10, bmp, msg);
}

static __forceinline void Select(Unk_DllLangSelect_00000A08_Work *work, s32 step, s32 id)
{
    Unk_DllLangSelect_00000A08_Work *work_s = work;
    Unk_DllLangSelect_00000A08_Work * work_in = work;
    sub_DllLangSelect_00000190(work_in->m_0->m_4, 1, id, 1, 1);
    work_s->m_14 = step;
}

static __forceinline void PlaySe(u32 se)
{
    sub_DllLangSelect_000001C8(se, 0, -1, 0);
}

static __forceinline s32 GetCommand(Unk_DllLangSelect_00000A08_Input *input)
{
    if (sub_DllLangSelect_000001B8(input->m_4, 4)) {
        return 1;
    } else if (sub_DllLangSelect_000001B8(input->m_4, 8)) {
        return 2;
    } else if (sub_DllLangSelect_000001C0(input->m_c, 0x10, 0)) {
        return 3;
    } else if (sub_DllLangSelect_000001C0(input->m_c, 0x20, 0)) {
        return 4;
    }
    return 0;
}

static __forceinline void MoveCursor(Unk_DllLangSelect_00000A08_Work *work, s32 cursor)
{
    u8 next = cursor;
    work->m_12 = next;
    SetMessage(work->m_0, data_DllLangSelect_00002000[next]);
    PlaySe(0x60004);
}
static __forceinline s32 IsItemDone(Unk_DllLangSelect_00000A08_Work *work, s32 item)
{
    return sub_DllLangSelect_00000240(work->m_0->m_4, 1, item + 8);
}
extern "C" s32 sub_DllLangSelect_00000A08(Unk_DllLangSelect_00000A08_Self *self) {
    bool h5 = 8;
    Unk_DllLangSelect_00000A08_View * h0;
    s32 h1 = 0x62;
    Unk_DllLangSelect_00000A08_Work *work;
    Unk_DllLangSelect_00000A08_View *view;
    u32 cursor;
    void *bmp;
    Unk_DllLangSelect_00000A08_Work *w;
    work = self->m_18;
    switch (work->m_14) {
    case 0:
        if (IsItemDone(work, work->m_10 + 2)) {
            Unk_DllLangSelect_00000A08_Work * h4 = work;
            view = h4->m_0;
            sub_DllLangSelect_00000188(view->m_4, 0, 3, data_DllLangSelect_000020D8[2], 0);
            u8 * h6 = work->m_8;
            h0 = work->m_0;
            view->m_18 = 0;
            u8 h3 = h6[work->m_10];
            view = h0;
            sub_DllLangSelect_00000188(view->m_4, 1, 0x43, data_DllLangSelect_00002008[h3], 0);
            sub_DllLangSelect_00000190(view->m_4, 1, 0, 1, 1);
            sub_DllLangSelect_00000190(view->m_4, 1, 3, 1, 1);
            sub_DllLangSelect_00000190(view->m_4, 1, 4, 1, 1);
            view = work->m_0;
            cursor = work->m_12;
            bmp = sub_DllLangSelect_00000198(view->m_4, 1);
            sub_DllLangSelect_000001A0(view->m_10, bmp, data_DllLangSelect_00002000[cursor]);
            work->m_14++;
        }
        break;
    case 1:
        switch (GetCommand(work->m_4)) {
        case 0:
            break;
        case 1:
            {
                w = self->m_18;
                if (w->m_12 != 0) {
                    {
                        s32 cursor = w->m_12 - 1;
                        u8 next = cursor;
                        w->m_12 = next;
                        SetMessage(w->m_0, data_DllLangSelect_00002000[next]);
                        PlaySe(0x60004);
                    }
                }
                break;
            }
        case 2:
            {
                w = self->m_18;
                if (w->m_12 != 1) {
                    MoveCursor(w, w->m_12 + 1);
                }
                break;
            }
        case 3:
            PlaySe(0x60001);
            if (work->m_12 == 0) {
                Select(work, 9, 8);
            } else {
                sub_DllLangSelect_00000190(work->m_0->m_4, 1, 9, 1, 1);
                work->m_14 = 3;
            }
            break;
        case 4:
            sub_DllLangSelect_000001C8(0x60003, 0, -1, 0);
            sub_DllLangSelect_00000190(work->m_0->m_4, 1, 9, 1, 1);
            work->m_14 = 3;
            break;
        }
        break;
    case 2:
        if (IsDone(work, 8)) {
            s32 h2 = 0xB;
            self->m_0->m_3 = work->m_8[work->m_10];
            work->m_14 = 0;
            self->m_10 = (u16)h2;
            sub_DllLangSelect_00000248(2, 0, 8, 0);
            self->m_14 = 1;
            return h5;
        }
        break;
    case 3:
        if (IsDone(work, 9)) {
            work->m_14 = 0;
            w = self->m_18;
            view = w->m_0;
            sub_DllLangSelect_00000190(view->m_4, 1, 1, 1, 1);
            sub_DllLangSelect_00000190(view->m_4, 1, 2, 1, 1);
            sub_DllLangSelect_00000190(view->m_4, 1, 4, 1, 1);
            SetMessage(view, h1);
            view = w->m_0;
            sub_DllLangSelect_00000188(view->m_4, 0, 3, data_DllLangSelect_000020D8[1], 0);
            view->m_18 = 0;
            return 0;
        }
        break;
    }
    return 0xA;
}
