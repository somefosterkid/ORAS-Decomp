//@flags: fpreg
//! DllKawaigariArrange:0x00000C88 sub_DllKawaigariArrange_00000C88
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_10.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C_2C.h"

typedef Unk_DllKawaigariArrange_struct_00000648 Self;
typedef Unk_DllKawaigariArrange_struct_00000648_34 Work;
typedef Unk_DllKawaigariArrange_struct_00000648_34_10 Input;
typedef Unk_DllKawaigariArrange_struct_00000648_34_C View;
typedef Unk_DllKawaigariArrange_struct_00000648_34_C_2C Box;

extern "C" void sub_DllKawaigariArrange_00000180(Unk_DllKawaigariArrange_struct_00000648_34_C_4 *layout, s32 a, s32 pane, s32 b, s32 c);
extern "C" void sub_DllKawaigariArrange_00000198(s32 se, s32 a, s32 b, s32 c);
extern "C" void sub_DllKawaigariArrange_000001B0(void *cursor, u16 *x, u16 *y);
extern "C" s32 sub_DllKawaigariArrange_000001D0(void *p);
extern "C" s32 sub_DllKawaigariArrange_000001D8(void *p);
extern "C" s32 sub_DllKawaigariArrange_000001E0(void *p);
extern "C" bool sub_DllKawaigariArrange_000001E8(void *key, s32 mask, s32 a);
extern "C" bool sub_DllKawaigariArrange_000001F0(void *touch);
extern "C" void sub_DllKawaigariArrange_000001F8(void *touch, u16 *x, u16 *y);
extern "C" bool sub_DllKawaigariArrange_00000200(Unk_DllKawaigariArrange_struct_00000648_34_C_4 *layout, s32 a, s32 pane, u16 x, u16 y, s32 b);
extern "C" u32 sub_DllKawaigariArrange_00000208(void *p, u16 species, s32 a);
extern "C" bool sub_DllKawaigariArrange_00000210(Unk_DllKawaigariArrange_struct_00000648_34_C_4 *layout, s32 a, s32 pane);
extern "C" s32 sub_DllKawaigariArrange_00000218(void *p);
extern "C" void sub_DllKawaigariArrange_00000220(void *p, s32 on);
extern "C" void sub_DllKawaigariArrange_00000228(s32 a, s32 b, s32 c, s32 d);
extern "C" bool sub_DllKawaigariArrange_00000230(void *p, s32 box);
extern "C" void sub_DllKawaigariArrange_00000238(void *p, s32 a, s32 box, s32 side);
extern "C" void sub_DllKawaigariArrange_00000240(void *p, s32 a);
extern "C" u32 sub_DllKawaigariArrange_00000248(void *p);
extern "C" void sub_DllKawaigariArrange_000019B0(Self *self);
extern "C" s32 sub_DllKawaigariArrange_00002C80(Self *self);
extern "C" void sub_DllKawaigariArrange_00003A74(View *view, void *p);
extern "C" s32 sub_DllKawaigariArrange_00004490(Self *self);
extern "C" bool sub_DllKawaigariArrange_00004678(Self *self, s32 pane);
extern "C" void sub_DllKawaigariArrange_0000471C(View *view, void *p, u8 *order);
extern "C" const s32 *sub_DllKawaigariArrange_00004E28(Box *box, u32 slot);

extern const s32 data_DllKawaigariArrange_0000827C[2][2];

static __forceinline s32 GetCommand(Input *in) {
    switch (sub_DllKawaigariArrange_000001D0(in->m_18)) {
    case 1:
        {
            s32 kind = sub_DllKawaigariArrange_000001D8(in->m_18);
            return kind == 1 ? 3 : kind == 2 ? 4 : 10;
        }
    case 3:
        {
            s32 kind = sub_DllKawaigariArrange_000001E0(in->m_18);
            if (kind == 0) {
                return 1;
            } else if (kind == 3) {
                return 5;
            } else if (kind == 4) {
                return 6;
            }
        }
    case 2:
    case 4:
        return 0;
    case 0:
        break;
    default:
        break;
    }
    if (sub_DllKawaigariArrange_000001E8(in->m_10, 0x20, 0) || sub_DllKawaigariArrange_000001E8(in->m_10, 0x40, 0)) {
        return 2;
    }
    return 0;
}

static __forceinline bool GetTouch(Input *in, u16 *x, u16 *y) {
    u16 *px = x;
    u16 *py = y;
    if (sub_DllKawaigariArrange_000001F0(in->m_14)) {
        sub_DllKawaigariArrange_000001F8(in->m_14, px, py);
        return true;
    }
    return false;
}

static __forceinline bool IsHit(View *view, s32 pane, u16 x, u16 y) {
    return sub_DllKawaigariArrange_00000200(view->m_4, 0, pane, x, y, 0);
}

static __forceinline s32 HitSlot(View *view, void *p, u16 x, u16 y) {
    u8 order[0x1e];
    sub_DllKawaigariArrange_0000471C(view, p, order);
    for (s32 i = 0x1d; i >= 0; i--) {
        if (view->m_2c->m_8[order[i]] != 0x1e) {
            const s32 *pane = sub_DllKawaigariArrange_00004E28(view->m_2c, order[i]);
            if (IsHit(view, pane[1], x, y)) {
                return order[i];
            }
        }
    }
    return 0x1e;
}

static __forceinline s32 HitButton(View *view, u16 x, u16 y) {
    for (s32 i = 0; i < 2; i++) {
        if (sub_DllKawaigariArrange_00000210(view->m_4, 0, data_DllKawaigariArrange_0000827C[i][0]) &&
            sub_DllKawaigariArrange_00000200(view->m_4, 0, data_DllKawaigariArrange_0000827C[i][1], x, y, 0)) {
            return i;
        }
    }
    return 0x1e;
}

static __forceinline bool IsCursorMoved(Self *self) {
    u16 x;
    u16 y;
    Self *s = self;
    sub_DllKawaigariArrange_000001B0(self->m_14, &x, &y);
    if (s->m_1c != x || s->m_1e != y) {
        return true;
    }
    return false;
}

static __forceinline s32 Fade(Self *self, s32 next, s32 on) {
    self->m_2c = next;
    sub_DllKawaigariArrange_00000228(2, 0, 8, 0);
    self->m_30 = on;
    return 2;
}

static __forceinline void SetBox(Work *work, s32 box, s32 side) {
    sub_DllKawaigariArrange_00000238(work->m_c->m_c, 0, box, side);
}

static __forceinline s32 MoveBox(Self *self, s32 step, s32 next) {
    Self *s = self;
    Work *work = s->m_34;
    s32 box = work->m_20;
    for (u32 i = 0; i < 0x22; i++) {
        box += step;
        if (box < 0) {
            box = 0x21;
        } else if ((u32)box >= 0x22) {
            box = 0;
        }
        if (work->m_20 == box) {
            return s->m_24;
        }
        if (sub_DllKawaigariArrange_00000230(s->m_10, box)) {
            break;
        }
    }
    work->m_20 = box;
    SetBox(work, box, work->m_18 ^ 1);
    work->m_1c = step;
    s->m_2c = next;
    s->m_28 = 0;
    sub_DllKawaigariArrange_00000240(s->m_18, 1);
    return 8;
}

static __forceinline void ResetRepeat(Self *self) {
    Work *w = self->m_34;
    w->m_24 = 0;
    w->m_25 = 0;
    w->m_26 = 0;
}

static __forceinline void ShowPages(Self *self) {
    Work *w = self->m_34;
    w->m_c->m_40 = w->m_3d;
    View *view = w->m_c;
    u32 count = sub_DllKawaigariArrange_00000248(self->m_14);
    u32 pages = count / 15;
    if (count % 15 != 0) {
        pages++;
    }
    view->m_42 = pages;
    sub_DllKawaigariArrange_00003A74(w->m_c, self->m_14);
    w->m_3b = 1;
}

static __forceinline void OpenR(View *view, const s32 &pane) {
    sub_DllKawaigariArrange_00000180(view->m_4, 0, pane, 1, 1);
}

static __forceinline s32 Leave(Self *self) {
    if (sub_DllKawaigariArrange_00000218(self->m_18) && IsCursorMoved(self)) {
        return sub_DllKawaigariArrange_00002C80(self);
    }
    if (IsCursorMoved(self)) {
        sub_DllKawaigariArrange_00000220(self->m_18, 1);
    }
    return Fade(self, 0x15, 1);
}

static __forceinline bool SetSlotL(Work *work, s32 slot) {
    work->m_39 = slot;
    return work->m_39 != 0x1e;
}

static __forceinline s32 Forward(Self *self) {
    ShowPages(self);
    return sub_DllKawaigariArrange_00004490(self);
}

extern "C" s32 sub_DllKawaigariArrange_00000C88(Self *self) {
    Work *work = self->m_34;
    switch (GetCommand(work->m_10)) {
    case 0: {
        u16 x;
        u16 y;
        if (GetTouch(work->m_10, &x, &y)) {
            if (SetSlotL(work, HitSlot(work->m_c, self->m_10, x, y))) {
                work->m_30 = 0;
                work->m_38 = 0;
                work->m_3a = 0;
                self->m_28 = 0;
                return 0xc;
            }
            u16 species;
            u16 form;
            sub_DllKawaigariArrange_000001B0(self->m_14, &species, &form);
            if (species != 0 && sub_DllKawaigariArrange_00000208(work->m_14, species, 3) == form) {
                if (SetSlotL(work, HitButton(work->m_c, x, y))) {
                    work->m_30 = 0;
                    work->m_38 = 0;
                    work->m_3a = 0;
                    self->m_28 = 0;
                    return 0xd;
                }
            }
        }
        break;
    }
    case 1:
        return Leave(self);
    case 2:
        sub_DllKawaigariArrange_00000198(0x60008, 0, -1, 0);
        OpenR(work->m_c, 0x13);
        return 0x12;
    case 3:
        if (sub_DllKawaigariArrange_00004678(self, 0xf1)) {
            return MoveBox(self, -1, 3);
        }
        return 3;
    case 4:
        if (sub_DllKawaigariArrange_00004678(self, 0xf2)) {
            return MoveBox(self, 1, 3);
        }
        return 3;
    case 5:
        sub_DllKawaigariArrange_000019B0(self);
        return sub_DllKawaigariArrange_00004490(self);
    case 6:
        return Forward(self);
    }
    ResetRepeat(self);
    return 3;
}
