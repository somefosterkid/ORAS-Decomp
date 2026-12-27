//@flags: fpreg
//! DllBox:0x00015018 sub_DllBox_00015018
#include "types.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
#include "DllBox/Unk_sub_DllBox_00015018_Arg0.h"
#include "gdata/DllBox.h"

extern "C" s32 sub_DllBox_000001D0(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_00000328(void *, s32, s32);
extern "C" s32 sub_DllBox_00000368(u32, u16 *, u16 *);
extern "C" s32 sub_DllBox_000003B8(u32);
extern "C" void sub_DllBox_0000DF94(Unk_sub_DllBox_00015018_Screen *, u32);
extern "C" void sub_DllBox_0000E0C4(Unk_sub_DllBox_00015018_Screen *, Unk_DllBox_struct_0000E0C4_A1 *);
extern "C" void sub_DllBox_0000E160(Unk_DllBox_struct_0000E0C4_A1 *);
extern "C" void sub_DllBox_0000EF94(Unk_sub_DllBox_00015018_Arg0 *, s32);
extern "C" void sub_DllBox_00010568(Unk_sub_DllBox_00015018_Screen *, Unk_DllBox_struct_0000E0C4_A1 *, s32);
extern "C" void sub_DllBox_00010600(Unk_sub_DllBox_00015018_Screen *, Unk_DllBox_struct_0000E0C4_A1 *, s32);
extern "C" s32 sub_DllBox_0001145C(Unk_sub_DllBox_00015018_Screen *, u8 *, s32, s32, s32, s32);
extern "C" void sub_DllBox_000118B4(Unk_sub_DllBox_00015018_Arg0 *, u32, s32);
extern "C" u32 sub_DllBox_00012938(Unk_DllBox_struct_0000E0C4_A1 *, u32);
extern "C" void sub_DllBox_000198A4(Unk_sub_DllBox_00015018_Screen *, Unk_DllBox_struct_0000E0C4_A1 *, s32, s32);

static __forceinline bool GetPos(Unk_sub_DllBox_00015018_Box *box, u16 *x, u16 *y) {
    if (sub_DllBox_000003B8(box->m_14)) {
        sub_DllBox_00000368(box->m_14, x, y);
        return true;
    }
    return false;
}

static __forceinline s32 Value1(s32 v_1) { return v_1 < 0 ? - v_1 : v_1; }
static __forceinline s32 Abs(s32 v) {
    return Value1(v);
}

static __forceinline void SetupA(Unk_sub_DllBox_00015018_Screen *screen) {
    const s32 (*table)[3] = (const s32 (*)[3])&data_DllBox_000204F8;
    for (s32 i = 0; i < 6; i++) {
        sub_DllBox_000001B8(screen->m_4, 2, table[i][0], 0);
    }
}

static __forceinline void SetupB(Unk_sub_DllBox_00015018_Screen *screen) {
    const s32 (*table)[2] = (const s32 (*)[2])&data_DllBox_000208D0;
    for (s32 i = 0; i < 3; i++) {
        sub_DllBox_000001B8(screen->m_4, 2, table[i][0], 0);
    }
}

extern "C" s32 sub_DllBox_00015018(Unk_sub_DllBox_00015018_Arg0 *self) {
    Unk_sub_DllBox_00015018_Cursor *cursor = &self->m_4;
    Unk_sub_DllBox_00015018_View *view = self->m_50;
    switch (view->m_558) {
    case 0:
        SetupA(view->m_0);
        SetupB(view->m_0);
        view->m_558 = 1;
        break;
    case 1:
        {
            u16 x;
            u16 y;
            if (!(GetPos(view->m_4, &x, &y))) {
                sub_DllBox_000001D0(0x60001, 0, -1, 0);
                s32 ret;
                if (cursor->m_0->m_24 == 2) {
                    ret = 0x21;
                } else {
                    u32 val_2 = 0x1e;
                    if (cursor->m_1e < val_2) {
                        self->m_50->m_558 = 0;
                        ret = 9;
                    } else {
                        self->m_50->m_558 = 1;
                        ret = 9;
                    }
                }
                return ret;
            } else {
                s32 h4 = self->m_50->m_52a - y;
                u16 h5 = self->m_50->m_528;
                if (Abs(h5 - x) + Abs(h4) < 4) {
                    break;
                }
                u32 slot = cursor->m_1e;
                s32 box;
                if (slot >= 0x1e) {
                    box = 0xfe;
                    slot -= 0x1e;
                } else {
                    box = cursor->m_20;
                    if (box == 0xff) {
                        box = 0xfd;
                    }
                }
                view->m_8.m_4f4 = (s16)slot;
                view->m_8.m_4f5 = box;
                view->m_8.m_4f6 = 1;
                view->m_8.m_4f7 = 1;
                sub_DllBox_0000E160(&view->m_8);
                sub_DllBox_0000E0C4(view->m_0, &view->m_8);
                sub_DllBox_0000DF94(view->m_0, sub_DllBox_00012938(&view->m_8, 1));
                u8 h0 = cursor->m_1e;
                if (h0 >= 0x1e) {
                    sub_DllBox_00010600(view->m_0, &view->m_8, 3);
                    view->m_558 = 3;
                    break;
                }
            }
        }
    case 2:
        sub_DllBox_0001145C(view->m_0, cursor->m_24, 0, 1, 1, 1);
        u16 h2 = (u16)cursor->m_20;
        if (h2 == 0xff) {
            sub_DllBox_000118B4(self, 1, cursor->m_1e);
        } else {
            sub_DllBox_000118B4(self, 0, cursor->m_1e);
        }
        sub_DllBox_0000EF94(self, 0);
        view->m_548 = -1;
        view->m_544 = 3;
        view->m_534 = 0;
        view->m_558 = 0;
        sub_DllBox_000001D0(0x60009, 0, -1, 0);
        return 0x51;
    case 3:
        {
            s32 val = 2;
            if (sub_DllBox_00000328(view->m_0->m_4, val, 3)) {
                sub_DllBox_00010568(view->m_0, &view->m_8, 3);
                Unk_sub_DllBox_00015018_Screen *screen = view->m_0;
                void * h3 = screen->m_4;
                const s32 &k = 1;
                const s32 &k_3 = 0x1;
                sub_DllBox_000001B8(h3, 268, k_3, 1);
                const s32 &k_2 = 1;
                sub_DllBox_000001B8(screen->m_4, 2, 0x10e, k_2);
                view->m_558 = 2;
            }
            u16 x;
            u16 y;
            if (GetPos(view->m_4, &x, &y)) {
                view->m_528 = x;
                view->m_52a = y;
            }
            s32 h1 = view->m_52a;
            sub_DllBox_000198A4(view->m_0, &view->m_8, view->m_528, h1);
        }
    }
    return 0x4f;
}
