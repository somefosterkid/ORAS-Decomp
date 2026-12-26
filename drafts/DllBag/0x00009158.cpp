//@flags: fpregO2
//! DllBag:0x00009158 sub_DllBag_00009158
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00009158_Arg0.h"

extern "C" void sub_DllBag_000002F8(void *, int, int);
extern "C" u32 sub_DllBag_00000300(void *, int);
extern "C" void sub_DllBag_00000308(void *, u32, s32);
extern "C" void sub_DllBag_00000310(void *, u32);
extern "C" void sub_DllBag_000003F0(void *, int, s32);
extern "C" void sub_DllBag_00000598(void *, int, s32);
extern "C" void sub_DllBag_0000A04C(Unk_sub_DllBag_00009158_Arg0 *, int);

static __forceinline void SetState(Unk_sub_DllBag_00009158_Arg0 *self, int flag) {
    self->m_14 = flag;
    sub_DllBag_000002F8(self->m_8, flag, 0);
}

static __forceinline void ShowMessage(Unk_sub_DllBag_00009158_Arg0 *self, s32 msg) {
    u32 text = sub_DllBag_00000300(self->m_8, 1);
    u32 arg1_1 = text;
    sub_DllBag_00000308(self->m_8, arg1_1, msg);
    sub_DllBag_00000310(self->m_8, text);
    sub_DllBag_0000A04C(self, 1);
}

extern "C" void sub_DllBag_00009158(Unk_sub_DllBag_00009158_Arg0 *self, u32 kind, s32 arg2, s32 arg3, s32 arg4) {
    switch (kind) {
    case 0:
        SetState(self, 1);
        ShowMessage(self, 0x60);
        break;
    case 1:
        SetState(self, 1);
        ShowMessage(self, 0x61);
        break;
    case 2:
        sub_DllBag_000003F0(self->m_8, 0, arg3);
        sub_DllBag_00000598(self->m_8, 1, arg2);
        SetState(self, 0);
        ShowMessage(self, 0x62);
        break;
    case 3:
        sub_DllBag_00000598(self->m_8, 0, arg2);
        sub_DllBag_000003F0(self->m_8, 1, arg3);
        SetState(self, 0);
        ShowMessage(self, 0x63);
        break;
    case 4:
        SetState(self, 1);
        ShowMessage(self, 0x64);
        break;
    case 5:
        sub_DllBag_00000598(self->m_8, 0, arg2);
        sub_DllBag_000003F0(self->m_8, 1, arg4);
        sub_DllBag_000003F0(self->m_8, 2, arg3);
        SetState(self, 1);
        ShowMessage(self, 0x65);
        break;
    case 6:
        sub_DllBag_000003F0(self->m_8, 1, arg3);
        SetState(self, 0);
        ShowMessage(self, 0x66);
        break;
    case 7:
        sub_DllBag_00000598(self->m_8, 0, arg2);
        sub_DllBag_000003F0(self->m_8, 1, arg3);
        SetState(self, 1);
        ShowMessage(self, 0x67);
        break;
    case 8:
        sub_DllBag_00000598(self->m_8, 0, arg2);
        sub_DllBag_000003F0(self->m_8, 1, arg3);
        SetState(self, 1);
        ShowMessage(self, 0x68);
        break;
    case 9:
        sub_DllBag_00000598(self->m_8, 0, arg2);
        sub_DllBag_000003F0(self->m_8, 1, arg3);
        SetState(self, 1);
        ShowMessage(self, 0x69);
        break;
    case 10:
        sub_DllBag_00000598(self->m_8, 0, arg2);
        sub_DllBag_000003F0(self->m_8, 1, arg3);
        SetState(self, 1);
        ShowMessage(self, 0x6A);
        break;
    }
}
