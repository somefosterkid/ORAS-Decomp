//! DllBag:0x0000FC90 sub_DllBag_0000FC90
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_00009DD0.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_000001E8.h"

extern "C" void sub_DllBag_0000FC90(Unk_DllBag_vtable_00015C68 *self) {
    s32 value;
    Unk_DllBag_MainSystemView *view;
    view = self->m_58;
    Unk_DllBag_vtable_00015C68 *self_in = self;  // needed for the match
    if (self->m_8.m_34 != 5) {
        value = 1;
        sub_DllBag_0000C990(view->m_0, value);
    } else {
        value = 0;
        sub_DllBag_0000C990(view->m_0, value);
    }
    sub_DllBag_000001E0(view->m_0->m_58, 1);
    sub_DllBag_000001E8(view->m_0->m_8, 2, 3, 0);
    sub_DllBag_00009DD0(self_in);
}
