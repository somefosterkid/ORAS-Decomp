//@flags: fpreg
//! DllBox:0x00013D0C sub_DllBox_00013D0C
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000001F8.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/Unk_DllBoxPane.h"
#include "Unk_main_vtable_005DE89C.h"

// kept for its caller
namespace u_0000EF30 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBox_0000FF80(...);
extern "C" void sub_DllBox_0001145C(...);
extern "C" void sub_DllBox_0000EF30(u8 *param_1)
{
    
    int *piVar1;
    piVar1 = *(int **)(param_1 + 0x50);
    u8 *param_1_c_4 = param_1 + 0x4;
    u8 *param_1_c_24 = param_1_c_4 + 0x20;
    sub_DllBox_0001145C((Unk_DllBoxPane *)*piVar1,(uint *)(param_1_c_24 + 0x4),0,0,0,0);
    sub_DllBox_0000FF80(*piVar1,(Unk_main_vtable_005DE89C *)0x0,0);
    *(undefined1 *)(piVar1 + 0x13f) = 0xff;
    {
        undefined1 *at_1 = (undefined1 *)((int)piVar1 + 0x4fd);
        *at_1 = 0xff;
    }
    *(undefined1 *)((int)piVar1 + 0x4fe) = 0;
    *(undefined1 *)((int)piVar1 + 0x4ff) = 0;
    *(undefined1 *)((int)piVar1 + 0x501) = 0xff;
    *(undefined1 *)((int)piVar1 + 0x551) = 0;
    return;
}
}
using ::u_0000EF30::sub_DllBox_0000EF30;

extern "C" {
s32 sub_DllBox_000003B8(u32 box);
s32 sub_DllBox_00000360(u32 box);
s32 sub_DllBox_00000368(u32 box, u16 *tray, u16 *slot);
u32 sub_DllBox_000131F4(Unk_DllBoxUiCtx *ui, u32 tray, u32 slot, u32 none);
s32 sub_DllBox_0000EE68(Unk_DllBoxHeld *held, u32 index);
void sub_DllBox_0000ECCC(Unk_DllBoxUiCtx *ui, Unk_DllBoxHeld *held);
u64 sub_DllBox_00000340(u32 a, u32 b);
u32 sub_DllBox_00012F30(Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink, u32 tray, u32 pos, u32 w, u32 h);
Unk_DllBoxMenu * sub_DllBox_0000FF80(Unk_DllBoxUiCtx *ui, s32 a1, s32 a2);
u32 sub_DllBox_000112B0(Unk_DllBoxSlot *slot, s32 key);
void sub_DllBox_000002B0(Unk_Tiny65_E *text, u8 v);
u32 sub_DllBox_00012334(Unk_DllBoxSlot *slot, u32 text);
void sub_DllBox_0001145C(Unk_DllBoxUiCtx *ui, u32 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllBox_0000EF94(Unk_DllBoxMenu *self, s32 arg1);
u32 sub_DllBox_0001CA9C(Unk_DllBoxSlot *slot);
void sub_DllBox_0000EF30(Unk_DllBoxMenu *self);
void sub_DllBox_000177F0(Unk_DllBoxMenu *self, s32 pos, u32 text);
void sub_DllBox_000106FC(Unk_DllBoxUiCtx *ui);
void sub_DllBox_000001D0(u32 a, u32 b, s32 c, u32 d);
void sub_DllBox_0000EEF0(Unk_DllBoxMenu *self, u8 arg1);
void sub_DllBox_00000348(void *a0, s32 a1, s32 a2, s32 a3);
void sub_DllBox_00000350(void *a, u32 b, u32 c, u32 d, u32 e);
void sub_DllBox_0000FE38(Unk_DllBoxMenu *self, s32 delta);
s32 sub_DllBox_0000FDC0(Unk_DllBoxMenu *self, s32 from, s32 to, u32 a3, s32 a4);
s32 sub_DllBox_0001C390(u32 index, u32 cols, u32 rows, u32 size, u32 w, u32 h);
void sub_DllBox_0000E160(Unk_DllBoxHeld *held);
void sub_DllBox_0000E0C4(Unk_DllBoxUiCtx *ui, Unk_DllBoxHeld *held);
void sub_DllBox_0001B9F0(Unk_DllBoxUiCtx *ui, Unk_DllBoxHeld *held, Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink);
}

static inline bool GetTouched(Unk_DllBoxSlot *slot, u16 *tray, u16 *pos) {
    if (!sub_DllBox_000003B8(slot->m_14)) {
        return false;
    }
    sub_DllBox_00000368(slot->m_14, tray, pos);
    return true;
}

static inline void GetPressed(Unk_DllBoxSlot *slot, u16 *tray, u16 *pos) {
    if (sub_DllBox_00000360(slot->m_14)) {
        sub_DllBox_00000368(slot->m_14, tray, pos);
    }
}

static inline void ShowName(Unk_DllBoxMenu *self, u32 mode) {
    Unk_DllBoxMenu *self_s = self;
    Unk_DllBoxSlot *slot = self->m_50->m_04;
    u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(self_s, 1, mode, r);
}

static inline u32 SetBoxName(Unk_DllBoxSlot *slot, s32 pos) {
    u32 id = sub_DllBox_000112B0(slot, pos);
    sub_DllBox_000002B0(slot->m_1c, id);
}

static inline void ResetHeld(Unk_DllBoxMenu *self, Unk_DllBoxMenuView *view, Unk_DllBoxMenuCursor *c) {
    view->m_4fc = 0xFF;
    view->m_4fd = 0xFF;
    view->m_4fe = 0;
    view->m_4ff = 0;
    view->m_501 = 0xFF;
    Unk_DllBoxMenuView * view_in = view;
    SetBoxName(view_in->m_04, c->m_1e);
    ShowName(self, 2);
    sub_DllBox_0001145C(view->m_00, &c->m_24, 0, 0, 0, 0);
    sub_DllBox_0000EF94(self, 1);
    view->m_558 = 2;
}

static inline u32 Drop(Unk_DllBoxDispatch *d, Unk_DllBoxSink *sink, u32 tray, u32 index, Unk_DllBoxHeld *held) {
    return sub_DllBox_00012F30(d, sink, tray, index, held->m_4f6, held->m_4f7);
}

static inline s32 Rows(u32 kind) {
    if (!((kind == 0xFE || kind == 0xFD))) {
        return 5;
    }
    return 2;
}

static inline s32 Columns(u32 kind) {
    return (kind == 0xFE || kind == 0xFD) ? 2 : 6;
}

static inline s32 Fits(u32 r, u32 kind, Unk_DllBoxHeld *held) {
    u32 size = held->m_4f4;
    u32 w = held->m_4f6;
    u32 h = held->m_4f7;
    return sub_DllBox_0001C390(r, Columns(kind), Rows(kind), size, w, h);
}

extern "C" s32 sub_DllBox_00013D0C(Unk_DllBoxMenu *self) {
    s32 kept = 1;
    Unk_DllBoxMenuCursor *c = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    u16 tray;
    u16 pos;
    switch (view->m_558) {
    case 0:
        {
            view->m_04->m_28->Slot20();
            if (GetTouched(view->m_04, &tray, &pos)) {
                u32 r;
                if ((u16)c->m_20 == 0xFF) {
                    r = sub_DllBox_000131F4(view->m_00, tray, pos, 1);
                } else {
                    r = sub_DllBox_000131F4(view->m_00, tray, pos, 0);
                }
                if (r != 0xFF) {
                    switch (view->m_4fd) {
                    case 0xFD:
                        if (r >= 0x1E) {
                            break;
                        }
                    default:
                        if (r < 0x1E && sub_DllBox_0000EE68(&view->m_held, r)) {
                            sub_DllBox_0000ECCC(view->m_00, &view->m_held);
                        }
                        break;
                    case 0xFE:
                        if (r >= 0x1E && sub_DllBox_0000EE68(&view->m_held, r - 0x1E)) {
                            sub_DllBox_0000ECCC(view->m_00, &view->m_held);
                        }
                        break;
                    }
                }
            } else {
                Unk_DllBoxHeld *held = &view->m_held;
                u32 kind = view->m_4fd;
                s32 cols = Columns(kind);
                u64 a = sub_DllBox_00000340(held->m_4f4, cols);
                s32 row = (u32)a;
                s32 col = (u32)(a >> 32);
                u64 b = sub_DllBox_00000340(held->m_4f8, cols);
                s32 row2 = (u32)b;
                s32 col2 = (u32)(b >> 32);
                if (col > col2) {
                    col = col2;
                }
                if (row > row2) {
                    row = row2;
                }
                held->m_4f4 = row * Columns(kind) + col;
                u8 tray = view->m_4fd;
                u32 index = held->m_4f4;
                if (tray == 0xFE) {
                    tray = 0;
                    index += 0x1E;
                } else if (tray == 0xFD) {
                    tray = 0xFF;
                }
                if (Drop(&view->m_504, view->m_520, tray, index, &view->m_held)) {
                    view->m_558 = 1;
                } else {
                    Unk_DllBoxMenu * r_ = sub_DllBox_0000FF80(view->m_00, 0, 0);
                    ResetHeld(r_, view, c);
                }
            }
            break;
        }
    case 1:
        switch (sub_DllBox_0001CA9C(view->m_04)) {
        case 1:
            sub_DllBox_0000EF30(self);
            {
                Unk_DllBoxSlot *slot = view->m_04;
                u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
                s32 kept_2 = 2;
                sub_DllBox_000122D0(self, 1, kept_2, r);
            }
            sub_DllBox_000177F0(self, c->m_20, sub_DllBox_000001E0(view->m_04->m_1c));
            sub_DllBox_0000EF94(self, 1);
            view->m_558 = 0;
            return 7;
        case 5:
            sub_DllBox_000001F8(0, 0, 0);
            sub_DllBox_0000EF30(self);
            sub_DllBox_000106FC(view->m_00);
            view->m_558 = 0;
            return 0x5F;
        case 6:
            sub_DllBox_000001D0(0x60006, 0, -1, 0);
            sub_DllBox_0000EF30(self);
            sub_DllBox_0000EF94(self, 1);
            view->m_558 = 0;
            return 0xF;
        case 8:
            sub_DllBox_000001F8(0, 0, 0);
            sub_DllBox_0000EF30(self);
            ShowName(self, 0);
            sub_DllBox_0000EEF0(self, 0);
            view->m_558 = 0;
            return 7;
        case 9:
            sub_DllBox_000001F8(0, 0, 0);
            sub_DllBox_0000EF30(self);
            ShowName(self, 1);
            sub_DllBox_0000EEF0(self, 1);
            view->m_558 = 0;
            return 7;
        case 10:
            sub_DllBox_000001F8(0, 0, 0);
            sub_DllBox_0000EF30(self);
            ShowName(self, 2);
            sub_DllBox_0000EEF0(self, 2);
            view->m_558 = 0;
            return 7;
        case 11:
            {
                Unk_DllBoxUiCtx *ui = view->m_00;
                sub_DllBox_00000348(ui->m_04, 2, 0x75, 0);
                sub_DllBox_00000350(ui->m_04, 2, 0x75, 1, 1);
            }
        case 12:
            {
                sub_DllBox_0000EF30(self);
                sub_DllBox_0000EF94(self, 1);
                view->m_558 = 0;
                s32 from = c->m_20;
                sub_DllBox_0000FE38(self, -1);
                return sub_DllBox_0000FDC0(self, from, c->m_20, 7, 1);
            }
        case 13:
            {
                Unk_DllBoxUiCtx *ui = view->m_00;
                sub_DllBox_00000348(ui->m_04, 2, 0x76, 0);
                sub_DllBox_00000350(ui->m_04, 2, 0x76, 1, 1);
            }
        case 14:
            {
                sub_DllBox_0000EF30(self);
                sub_DllBox_0000EF94(self, 1);
                view->m_558 = 0;
                s32 from = c->m_20;
                sub_DllBox_0000FE38(self, 1);
                return sub_DllBox_0000FDC0(self, from, c->m_20, 7, 1);
            }
        case 15:
        case 16:
            sub_DllBox_0000FF80(view->m_00, 0, 0);
            Unk_DllBoxMenuView * arg3_0 = view;
            c->m_1e = view->m_4fc;
            if (view->m_4fd == 0xFE) {
                c->m_1e += 0x1E;
            }
            u32 r_ = SetBoxName(arg3_0->m_04, c->m_1e);
            ShowName(self, r_);
            view->m_534 = 0;
            view->m_558 = 0;
            return 0x48;
        case 17:
            {
                Unk_DllBoxSlot *slot = view->m_04;
                GetPressed(slot, &tray, &pos);
                sub_DllBox_0000FF80(view->m_00, 0, 0);
                u32 kind = view->m_4fd;
                Unk_DllBoxHeld *held = &view->m_held;
                u8 arg2_1 = tray;
                u32 arg2_3 = kind == 0xFD;
                u32 r = sub_DllBox_000131F4(view->m_00, arg2_1, pos, arg2_3);
                bool fits = false;
                if (r != 0xFF) {
                    if (kind == 0xFE) {
                        if (r >= 0x1E) {
                            r -= 0x1E;
                            fits = true;
                        }
                    } else if (r < 0x1E) {
                        fits = true;
                    }
                }
                if (fits && Fits(r, kind, held)) {
                    sub_DllBox_000001D0(0x60009, 0, -1, 0);
                    s32 h0 = kept;
                    sub_DllBox_0001145C(view->m_00, &c->m_24, 0, 1, h0, h0);
                    view->m_528 = tray;
                    view->m_52a = pos;
                    sub_DllBox_0000E160(&view->m_held);
                    sub_DllBox_0000E0C4(view->m_00, &view->m_held);
                    sub_DllBox_0001B9F0(view->m_00, &view->m_held, &view->m_504, view->m_520);
                    view->m_544.m_00 = 3;
                    view->m_544.m_04 = -1;
                    view->m_534 = 0;
                    view->m_558 = 0;
                    return 0x51;
                }
                Unk_DllBoxMenu * arg4_0 = self;
                Unk_DllBoxMenuCursor * arg4_2 = c;
                ResetHeld(arg4_0, view, arg4_2);
                break;
            }
        }
        break;
    case 2:
        {
            if (!GetTouched(view->m_04, &tray, &pos)) {
                view->m_558 = 0;
                return 7;
            }
            view->m_528 = tray;
            view->m_52a = pos;
            break;
        }
    }
    return 0x15;
}
