//@flags: fpreg
//! DllBag:0x00009D10 sub_DllBag_00009D10
#include "types.h"
#include "DllBag/Unk_DllBag_this_0000D9E8.h"

extern "C" s32 sub_DllBag_000001F0(s32, int);
extern "C" void sub_DllBag_0000B150(Unk_DllBag_D9E8_Obj *, s32, int, int, u32, s32, u32 *);

static __forceinline void Step1(Unk_DllBag_D9E8_This * &self, s32 arg, Unk_DllBag_D9E8_Win *win, Unk_DllBag_D9E8_Slot *slot) {
    Unk_DllBag_D9E8_Mode *mode = win->m_0;
    int nib = mode->m_1 & 0xf;
    s32 v = mode->m_2c;
    if (mode->m_0 != 2) {
        v = sub_DllBag_000001F0(v, nib);
    }
    s32 a_72 = v;
    sub_DllBag_0000B150(slot->m_0, a_72, win->m_0->m_1 & 0xf, 2, slot->m_10, arg, &self->m_5c);
}
extern "C" void sub_DllBag_00009D10(Unk_DllBag_D9E8_This *self, s32 arg) {
    Unk_DllBag_D9E8_Win *win = &self->m_8;
    Unk_DllBag_D9E8_Slot *slot = self->m_58;
    Step1(self, arg, win, slot);
}
