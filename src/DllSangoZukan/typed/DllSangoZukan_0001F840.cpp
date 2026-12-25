//! DllSangoZukan:0x0001F840 sub_DllSangoZukan_0001F840
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenSelector.h"
#include "DllSangoZukan/sub_DllSangoZukan_00012A08.h"
#include "DllSangoZukan/sub_DllSangoZukan_00018E38.h"
#include "DllSangoZukan/sub_DllSangoZukan_000201B0.h"

extern "C" void sub_DllSangoZukan_0001F840(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    if (self->m_610 != 0) {
        self->m_610->vf2();
    }
    if (self->m_630 != 0) {
        self->m_630->vf2();
    }
    if (self->m_634 != 0) {
        sub_DllSangoZukan_00015BB0(self->m_634);
    }
    Unk_DllSangoZukan_Menu630 *menu;
    if ((self->m_66e != 0) && (menu = self->m_630, (menu != 0))) {
        if (sub_DllSangoZukan_00018E38(menu) == 0) {
            sub_DllSangoZukan_000201B0(self);
            self->m_66e = 0;
        }
    }
    Unk_ZukanLink *link = self->m_link18;
    Unk_ZukanLinkTask *task = link->m_44;
    if ((task != 0) && (task->m_45 == 0)) {
        if ((task->m_37 != 0) && (link->m_4c.m_0 != 1)) {
            if (self->m_680 != 0) {
                sub_DllSangoZukan_00012A08(self);
            }
        }
    }
}
