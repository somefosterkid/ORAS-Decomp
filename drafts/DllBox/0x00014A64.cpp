//! DllBox:0x00014A64 sub_DllBox_00014A64
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_00014A64.h"

extern Unk_DllBox_000204F8_Entry data_DllBox_000204F8[];
extern Unk_DllBox_000208D0_Entry data_DllBox_000208D0[];

extern "C" s32 sub_DllBox_00000198(Unk_DllBoxSink *sink);
extern "C" s32 sub_DllBox_000001B8(void *layout, s32 kind, s32 pane, s32 visible);
extern "C" s32 sub_DllBox_000001D0(s32 id, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000328(void *layout, s32 kind, s32 anim);
extern "C" void sub_DllBox_00000350(void *layout, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllBox_00000368(u32 box, u16 *x, u16 *y);
extern "C" void sub_DllBox_00000390(Vec3 *out, void *layout, s32 kind, u32 pane);
extern "C" s32 sub_DllBox_000003B8(u32 box);
extern "C" void sub_DllBox_000003D0(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllBox_00010568(void *arg0, u8 *arg1, s32 arg2);
extern "C" void sub_DllBox_00010600(void *arg0, u8 *arg1, s32 arg2);
extern "C" s32 sub_DllBox_0000E9C0(void *arg0, s32 arg1);
extern "C" void sub_DllBox_0000E880(void *arg0, s32 arg1, s32 arg2);
extern "C" void sub_DllBox_0000EF94(void *self, s32 on);
extern "C" void sub_DllBox_000118B4(void *self, u32 id, s32 v);
extern "C" void sub_DllBox_000132B4(void *a0, void *a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_0001A484(void *arg0);

static __forceinline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

static __forceinline bool IsUnder(f32 a, f32 b) {
    return a < b;
}

static __forceinline bool GetTouch(Unk_DllBox_00014A64_View *view, u16 *x, u16 *y) {
    Unk_DllBox_00014A64_Touch *touch = view->m_004;
    if (!sub_DllBox_000003B8(touch->m_14)) {
        return false;
    }
    sub_DllBox_00000368(touch->m_14, x, y);
    return true;
}

static __forceinline void UpdateItem(Unk_DllBox_00014A64_Menu *self, Unk_DllBox_00014A64_Cursor *cursor) {
    sub_DllBox_000132B4(&self->m_50->m_504, self->m_50->m_520, (s16)cursor->m_20, cursor->m_1e);
}

static __forceinline void PlaySe(s32 id) {
    sub_DllBox_000001D0(id, 0, -1, 0);
}

static __forceinline void Call1(void * const &a0) { sub_DllBox_00000350(a0, 2, 0xC, 1, 1); }
static __forceinline bool Ask1(Unk_DllBox_00014A64_View *v_in, u16 x, u16 y) {
    if (Abs(v_in->m_528 - x) + Abs(v_in->m_52a - y) < 4) {
        return true;
    }
    return false;
}

static __forceinline void Step1(Unk_DllBox_00014A64_View *view) {
    Unk_DllBox_00014A64_Host *host = view->m_000;
            void * arg3_0 = host->m_04;
            const s32 &one = 1;
            sub_DllBox_000001B8(arg3_0, 2, 0x10C, one);
            const s32 &k = 1;
            sub_DllBox_000001B8(host->m_04, 2, 0x10E, k);
            view->m_558 = 2;
}
static __forceinline void Step2(Unk_DllBox_00014A64_View *view, Unk_DllBox_00014A64_View *view_self) {
    sub_DllBox_00010568(view_self->m_000, view_self->m_008, 3);
            Step1(view);
}
extern "C" s32 sub_DllBox_00014A64(Unk_DllBox_00014A64_Menu *self) {
    Unk_DllBox_00014A64_View * view_self;
    Unk_DllBox_00014A64_View *view = self->m_50;
    view_self = view;
    Unk_DllBox_00014A64_Cursor *cursor = &self->m_04;
    Unk_DllBox_00014A64_View * view_self_self = view_self;
    u16 x;
    u16 y;
    switch (view_self_self->m_558) {
    case 0:
        {
            void * h2 = view_self_self->m_000->m_04;
            sub_DllBox_000001B8(h2, 2, 0x24F, 0);
            Unk_DllBox_00014A64_Host *host = view_self_self->m_000;
            for (s32 i = 0; i < 6; i++) {
                sub_DllBox_000001B8(host->m_04, 2, data_DllBox_000204F8[i].m_0, 0);
            }
            host = view_self_self->m_000;
            s32 i = 0;
            for (;;) {
                if (i >= 3) {
                    break;
                }
                sub_DllBox_000001B8(host->m_04, 2, data_DllBox_000208D0[i].m_0, 0);
                i++;
            }
            view_self_self->m_558 = 0;
            break;
        }
    case 1:
        {
            if (GetTouch(view_self_self, &x, &y)) {
                Unk_DllBox_00014A64_View *v = self->m_50;
                Unk_DllBox_00014A64_View * v_in = v;
                if (Ask1(v_in, x, y)) {
                    return 0x59;
                }
                UpdateItem(self, cursor);
                Unk_DllBoxSink * h1 = view_self_self->m_520;
                if (!sub_DllBox_00000198(h1)) {
                    view_self_self->m_558 = 3;
                    break;
                }
                if (cursor->m_1e >= 0x1e) {
                    sub_DllBox_00010600(view_self_self->m_000, view_self_self->m_008, 3);
                    view_self_self->m_558 = 5;
                    return 0x59;
                }
            } else {
                view_self_self->m_558 = 4;
                return 0x59;
            }
        }
    case 2:
        {
            UpdateItem(self, cursor);
            Unk_DllBox_00014A64_Host *host = view_self_self->m_000;
            sub_DllBox_000003D0(host->m_18, 0, sub_DllBox_00000198(view_self_self->m_520));
            view_self_self->m_558 = 6;
            break;
        }
    case 3:
        if (!(GetTouch(view_self_self, &x, &y))) {
        } else {
            break;
        }
        view_self_self->m_558 = 4;
        return 0x59;
    case 4:
        {
            view_self_self->m_558 = 0;
            PlaySe(0x60001);
            Vec3 pos;
            if (!(cursor->m_1e < 0x1e)) {
            } else {
                bool ret_2 = 0x2b;
                s32 zero = 0;
                self->m_50->m_558 = zero;
                bool h4 = ret_2;
                return h4;
            }
            void * h0 = view_self_self->m_000->m_04;
            sub_DllBox_00000390(&pos, h0, 2, 0x116);
            if (IsUnder(pos.x, 0.0f)) {
                s32 h6 = 0x0;
                s32 zero = 1;
                Unk_DllBox_00014A64_View * h3 = self->m_50;
                h3->m_558 = zero;
                return (u8)h6;
            } else {
                view_self_self->m_558 = 43;
                return 0x2b;
            }
        }
    case 5:
        if (sub_DllBox_00000328(view_self_self->m_000->m_04, 2, 3)) {
            Step2(view, view_self);
        }
        if (!(GetTouch(view_self_self, &x, &y))) {
        } else {
            view_self_self->m_528 = x;
            view_self_self->m_52a = y;
        }
        sub_DllBox_0000E880(view_self_self->m_000, view_self_self->m_528, view_self_self->m_52a);
        break;
    default:
        break;
    case 6:
        if (GetTouch(view_self_self, &x, &y)) {
        } else {
            view_self_self->m_558 = 4;
            return 0x59;
        }
        if (!sub_DllBox_0000E9C0(view_self_self->m_000, 1)) {
            break;
        }
        if (cursor->m_20 == 0xff) {
            Unk_DllBox_00014A64_Cursor * h5 = cursor;
            sub_DllBox_000118B4(self, 0x13, h5->m_1e);
        } else {
            sub_DllBox_000118B4(self, 0x12, cursor->m_1e);
        }
        sub_DllBox_0000EF94(self, 0);
        view_self_self->m_530 = cursor->m_20;
        view_self_self->m_531 = cursor->m_1e;
        sub_DllBox_0000E880(view_self_self->m_000, x, y);
        Call1(view_self_self->m_000->m_04);
        sub_DllBox_0001A484(view_self_self->m_000);
        view_self_self->m_544 = 3;
        view_self_self->m_558 = 0;
        PlaySe(0x60009);
        return 0x5a;
    }
    return 0x59;
}
