//@flags: fpregO2
//! DllSparringMenu:0x00003FA4 sub_DllSparringMenu_00003FA4
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_00003FA4.h"

extern "C" void sub_DllSparringMenu_00000190(void *win, s32 layer, s32 pane, s32 on);
extern "C" void sub_DllSparringMenu_00000198(void *win, s32 layer, s32 pane, s32 on, s32 flag);
extern "C" void sub_DllSparringMenu_000001A0(void *msg, void *text, s32 id);
extern "C" s32 sub_DllSparringMenu_000001D0(void *p);
extern "C" void sub_DllSparringMenu_000001D8(void *win, s32 layer, s32 pane, s32 a, f32 v);
extern "C" void sub_DllSparringMenu_000001E8(void *msg, s32 a, s32 value, s32 b, s32 c, s32 d);
extern "C" void sub_DllSparringMenu_000002E8(void *msg, s32 a, s32 value, s32 b);
extern "C" s32 sub_DllSparringMenu_00000338(void *p);
extern "C" u32 sub_DllSparringMenu_00000340(void *p, s32 a);
extern "C" s32 sub_DllSparringMenu_00000348(void *p);
extern "C" void sub_DllSparringMenu_00000350(void *p);
extern "C" void sub_DllSparringMenu_00000378(s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllSparringMenu_00000388(u32 id, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllSparringMenu_000003C0(void *win, s32 layer, s32 pane);
extern "C" s32 sub_DllSparringMenu_00000518(u32 id, s32 a);
extern "C" s32 sub_DllSparringMenu_00000520(void *p);
extern "C" void sub_DllSparringMenu_00000528(void *p, void *q);
extern "C" void sub_DllSparringMenu_00003108(Unk_DllSparringMenu_Flow *self, s32 a);
extern "C" void sub_DllSparringMenu_00003640(void *a, void *b, s32 c, f32 d);
extern "C" void sub_DllSparringMenu_000037B8(Unk_DllSparringMenu_Flow *self, s32 a);

static __forceinline void ShowPane(Unk_DllSparringMenu_Screen *screen, s32 layer, s32 pane)
{
    sub_DllSparringMenu_00000190(screen->m_4, layer, pane, 0);
    sub_DllSparringMenu_00000198(screen->m_4, layer, pane, 1, 1);
}

static __forceinline void Say(Unk_DllSparringMenu_Flow *self, void *msg, Unk_DllSparringMenu_Printer *printer, s32 id)
{
    sub_DllSparringMenu_000001A0(msg, self->m_c, id);
    printer->vf4(self->m_c);
}
static __forceinline s32 IsPaneReady(void *win, const s32 &layer, const s32 &pane)
{
    return sub_DllSparringMenu_000003C0(win, layer, pane);
}
static __forceinline void Call1(void * a0, void * a1) { sub_DllSparringMenu_00003640(a0, a1, 0, 6.0f); }
static __forceinline s32 Call2(void * a0, s32 a1, s32 a2) { return sub_DllSparringMenu_000003C0(a0, a1, a2); }
static __forceinline void Step1(Unk_DllSparringMenu_Flow *self) {
    if ((sub_DllSparringMenu_00000340(self->m_28->m_4->m_10, 0) & 0x30) || sub_DllSparringMenu_00000348(self->m_28->m_4->m_14)) {
            self->m_54++;
        }
}
extern "C" s32 sub_DllSparringMenu_00003FA4(Unk_DllSparringMenu_Flow *self) {
    Unk_DllSparringMenu_Flow * h2 = self;
    Unk_DllSparringMenu_Flow * h1 = self;
    Unk_DllSparringMenu_Flow * h0 = self;
    Unk_DllSparringMenu_Screen *screen;
    void *msg;
    Unk_DllSparringMenu_Printer *printer;
    u8 busy;
    s32 i;
    Unk_DllSparringMenu_Screen *s;
    f32 v;
    s32 id;
    screen = self->m_28->m_0;
    msg = screen->m_4;
    printer = screen->m_1c;
    busy = screen->m_24;
    s32 h3 = 2;
    switch (self->m_54) {
    case 0:
        if (!Call2(screen->m_4, 2, 1)) {
            break;
        }
        Call1(self->m_28->m_0->m_10, self->m_18->m_20);
        if (self->m_128 != 0) {
            sub_DllSparringMenu_00000388(0x10006B, 0, -1, 0);
            ShowPane(self->m_28->m_0, 2, 8);
            self->m_54++;
        } else if (self->m_10c != 7 && self->m_18->m_2 == 1) {
            self->m_54 = 4;
        } else {
            self->m_54 = 6;
        }
        break;
    case 1:
        if (!IsPaneReady(screen->m_4, 2, 8)) {
            break;
        }
        self->m_54++;
    case 2:
        for (i = 0; i <= 5; i++) {
            if (self->m_128 & (1 << i)) {
                ShowPane(self->m_28->m_0, 2, i + 2);
                s = self->m_28->m_0;
                v = (f32)sub_DllSparringMenu_000001D0(self->m_18->m_20) * (1.0f / 510.0f) * 128.0f;
                sub_DllSparringMenu_000001D8(s->m_4, 2, 9, 0, v);
                sub_DllSparringMenu_000001D8(s->m_4, 2, 10, 0, v);
                sub_DllSparringMenu_00000198(s->m_4, 2, 11, 1, 1);
            }
        }
        sub_DllSparringMenu_00000388(0x10006C, 0, -1, 0);
        self->m_54++;
    case 3:
        if (sub_DllSparringMenu_00000518(0x10006C, -1)) {
            break;
        }
        self->m_54++;
    case 4:
        Say(self, msg, printer, self->m_5c);
        self->m_54++;
        break;
    case 6:
        ShowPane(screen, 3, 1);
        ShowPane(self->m_28->m_0, 4, 0);
        if (self->m_72 || self->m_73) {
            sub_DllSparringMenu_00000388(0x10006C, 0, -1, 0);
        }
        self->m_54++;
    case 7:
        if (sub_DllSparringMenu_00000518(0x10006C, -1)) {
            break;
        }
        ShowPane(self->m_28->m_0, 4, 2);
        self->m_54++;
    case 8:
        Step1(self);
        break;
    case 9:
        if (self->m_18->m_2 != 0 && sub_DllSparringMenu_00000338(self->m_4) == 1) {
            id = self->m_18->m_2 == 1 ? 0x9D : 0x9E;
            self->m_71 = 1;
            sub_DllSparringMenu_000037B8(self, 0);
            sub_DllSparringMenu_00003108(self, 1);
            Say(self, msg, printer, id);
            self->m_54 = 10;
        } else {
            self->m_54 = 12;
        }
        break;
    case 10:
    case 22:
        if (busy) {
            break;
        }
        if ((sub_DllSparringMenu_00000340(self->m_28->m_4->m_10, 0) & 0x30) || sub_DllSparringMenu_00000348(self->m_28->m_4->m_14)) {
            sub_DllSparringMenu_00003108(self, 0);
            sub_DllSparringMenu_000037B8(self, 1);
            self->m_54++;
            self->m_58 = 450;
            self->m_54++;
        }
        break;
    case 11:
        if ((sub_DllSparringMenu_00000340(self->m_28->m_4->m_10, 0) & 0x30) || --self->m_58 < 0 || sub_DllSparringMenu_00000348(self->m_28->m_4->m_14)) {
            self->m_54++;
        }
        break;
    case 12:
        ShowPane(screen, 3, 2);
        ShowPane(self->m_28->m_0, 3, 3);
        ShowPane(self->m_28->m_0, 4, 0);
        sub_DllSparringMenu_000037B8(self, 1);
        self->m_54++;
    case 13:
        if (!sub_DllSparringMenu_000003C0(h0->m_28->m_0->m_4, 3, 3)) {
            break;
        }
        ShowPane(self->m_28->m_0, 4, 1);
        if (!(h1->m_68 && h1->m_69)) {
            Say(h1, msg, printer, 0xA5);
            sub_DllSparringMenu_00000388(0x10006C, 0, -1, 0);
            h1->m_54++;
        } else {
            h1->m_54 = 17;
        }
        break;
    case 15:
        if (!self->m_68) {
            sub_DllSparringMenu_000001E8(msg, 0, sub_DllSparringMenu_00000520(self->m_4), 2, 0, 1);
            Say(self, msg, printer, 0xA7);
            self->m_54++;
        } else {
            self->m_54 = 17;
        }
        break;
    case 17:
        if (self->m_68) {
            Say(self, msg, printer, 0xA3);
            self->m_54++;
        } else {
            self->m_54 = 19;
        }
        break;
    case 19:
        if (self->m_69) {
            sub_DllSparringMenu_000002E8(msg, 0, h2->m_6c, 1);
            Say(self, msg, printer, 0xA4);
            self->m_54++;
        } else {
            self->m_54 = 21;
        }
        break;
    case 21:
        if (self->m_71) {
            sub_DllSparringMenu_000037B8(self, 1);
            sub_DllSparringMenu_00003108(self, 1);
            Say(self, msg, printer, 0x9F);
            self->m_54++;
        } else {
            self->m_54 = 23;
        }
        break;
    case 23:
        if (self->m_60 == -1) {
            self->m_54 = 25;
        } else {
            ShowPane(screen, 4, 1);
            void * h4 = msg;
            Say(self, h4, printer, self->m_60);
            self->m_54++;
        }
        break;
    default:
        if (self->m_71) {
            sub_DllSparringMenu_00000350(self->m_4);
        }
        sub_DllSparringMenu_00000528(self->m_4, self->m_18->m_20);
        self->m_18->m_1 = h3;
        self->m_20 = 1;
        sub_DllSparringMenu_00000378(1, 0, 8, 0);
        self->m_24 = 1;
        return h3;
    case 14:
        if (sub_DllSparringMenu_00000518(0x10006C, -1)) {
            break;
        }
    case 5:
    case 16:
    case 18:
    case 20:
        self->m_28->m_0->m_26 = busy == 0;
    case 24:
        if (busy) {
            break;
        }
        if ((sub_DllSparringMenu_00000340(self->m_28->m_4->m_10, 0) & 0x30) || sub_DllSparringMenu_00000348(self->m_28->m_4->m_14)) {
            if (self->m_28->m_0->m_26) {
                sub_DllSparringMenu_00000388(0x60000, 0, -1, 0);
                self->m_28->m_0->m_26 = 0;
            }
            self->m_54++;
        }
        break;
    }
    return 4;
}
