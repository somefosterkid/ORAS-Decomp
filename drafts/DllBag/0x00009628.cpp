//@flags: fpreg
//! DllBag:0x00009628 sub_DllBag_00009628
#include "types.h"
#include "DllBag/Unk_DllBag_00009628.h"

extern "C" void sub_DllBag_000002F8(void *, s32, s32);
extern "C" s32 sub_DllBag_00000300(void *, s32);
extern "C" void sub_DllBag_00000308(void *, s32, s32);
extern "C" void sub_DllBag_00000310(void *, s32);
extern "C" void sub_DllBag_000003F0(void *, s32, s32);
extern "C" void sub_DllBag_00000598(void *, s32, s32);
extern "C" void sub_DllBag_000006D8(void *, s32, s32, s32, s32, s32);
extern "C" void sub_DllBag_000006E8(void *, s32, s32, s32);
extern "C" void sub_DllBag_0000A04C(Unk_DllBag_00009628_Arg0 *, s32);
extern "C" void sub_DllBag_0000AB98(Unk_DllBag_00009628_Arg0 *, s32);
extern "C" Unk_DllBag_00009628_Data data_DllBag_00015400;

static __forceinline void ShowMessage(Unk_DllBag_00009628_Arg0 *self, s32 msg) {
    s32 win = sub_DllBag_00000300(self->m_8, 1);
    sub_DllBag_00000308(self->m_8, win, msg);
    sub_DllBag_00000310(self->m_8, win);
    sub_DllBag_0000A04C(self, 1);
}

static __forceinline void Call1(void * const &a0, const s32 &a1, const s32 &a2) { sub_DllBag_000002F8(a0, a1, a2); }
static __forceinline void Call2(void * a0, s32 a2) { sub_DllBag_000006E8(a0, 1, a2, 0); }
extern "C" void sub_DllBag_00009628(Unk_DllBag_00009628_Arg0 *self, u32 kind, s32 item, const s32 *args) {
    self->m_14 = 1;
    Call1(self->m_8, 1, 0);
    switch (kind) {
    case 1:
        sub_DllBag_00000598(self->m_8, 0, item);
        const s32 * args_c = args;
        sub_DllBag_000006D8(self->m_8, 1, args_c[0], 3, 0, 1);
        ShowMessage(self, 0x80);
        return;
    case 2:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x78);
        return;
    case 3:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x6E);
        return;
    case 4:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x70);
        return;
    case 5:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x71);
        return;
    case 6:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x6F);
        return;
    case 8:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x74);
        return;
    case 10:
        sub_DllBag_00000598(self->m_8, 0, item);
        if (args_c[0] != 0) {
            s32 val = 1;
            sub_DllBag_000006D8(self->m_8, val, args_c[0], 3, 0, 1);
            ShowMessage(self, 0x6D);
            return;
        }
        ShowMessage(self, 0x74);
        return;
    case 0:
    case 11:
        sub_DllBag_00000598(self->m_8, 0, item);
        ShowMessage(self, 0x73);
        return;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        {
            sub_DllBag_00000598(self->m_8, 0, item);
            Unk_DllBag_00009628_IdList ids = data_DllBag_00015400.m_29C;
            Call2(self->m_8, ids.m_0[kind - 12]);
            ShowMessage(self, 0x76);
            return;
        }
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
        {
            sub_DllBag_00000598(self->m_8, 0, item);
            Unk_DllBag_00009628_IdList ids = data_DllBag_00015400.m_2B4;
            sub_DllBag_000006E8(self->m_8, 1, ids.m_0[kind - 18], 0);
            if (args_c[0] > 0) {
                if (args_c[1] < 0) {
                    ShowMessage(self, 0x87);
                    return;
                }
                ShowMessage(self, 0x89);
                return;
            }
            ShowMessage(self, 0x88);
            return;
        }
    case 25:
    case 26:
        sub_DllBag_000003F0(self->m_8, 0, args_c[0]);
        ShowMessage(self, 0x75);
        return;
    case 27:
        ShowMessage(self, 0x72);
        return;
    case 24:
        return;
    }
    sub_DllBag_0000AB98(self, 0);
}
