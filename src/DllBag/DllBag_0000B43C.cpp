//! DllBag:0x0000B43C sub_DllBag_0000B43C
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_000003B0.h"
#include "DllBag/sub_DllBag_00000220.h"
#include "DllBag/sub_DllBag_0000B43C.h"

extern "C" void sub_DllBag_0000B43C(Unk_DllBag_vtable_00015C68 *self, s32 member, s32 step) {
    s32 zero = 0;
    u32 len;
    Unk_DllBag_MainSystemView *view;
    { Unk_DllBag_MainSystemView *rc = self->m_58; view = rc; }
    s8 next = member + step;
    Unk_DllBag_MainSystemTarget *target = &view->m_target;
    view->m_5e = next;
    if (next < 0) {
        target->m_6 = (s8) (self->m_58->m_48 - 1);
    } else if (len = self->m_58->m_48, (u32) next >= len) {
        target->m_6 = zero;
    }
    Unk_DllBag_MainSystemWork *work = self->m_8.m_0;
    s8 sel = target->m_6;
    Unk_main_vtable_005DE8D4 *mon = work->m_2c;
    if (work->m_0 != 2) {
        mon = sub_DllBag_000003B0(mon, sel);
    }
    target->m_0 = mon;
    target->m_4 = sub_DllBag_00000220(mon);
    target->m_7 = zero;
}
