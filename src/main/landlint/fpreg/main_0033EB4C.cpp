//@flags: fpreg
//! 0x0033EB4C sub_main_0033EB4C
#include "types.h"
#include "main/Unk_sub_main_0033E87C.h"
#include "main/Unk_main_00345B98.h"

extern "C" void sub_main_0033DE28(Unk_sub_main_0033E87C_Screen *self);
extern "C" s32 sub_main_00361324(void *layout, u32 slot, u32 anim);
extern "C" void sub_main_00361410(void *layout, u32 slot, u32 anim, int a, int b);
extern "C" void sub_main_00363334(void *layout, u32 slot, u32 anim, int a);

extern "C" void sub_main_0033EB4C(Unk_sub_main_0033E87C_Screen *self) {
    sub_main_0033DE28(self);
    u32 i = 0;
    for (;;) {
        u8 *flag = &self->m_a0[i];
        if (*flag != 0) {
            if (sub_main_00361324(self->m_5c, i, self->m_8c[i]) != 0) {
                u32 now = self->m_8c[i];
                sub_main_00363334(self->m_5c, i, now, 0);
                u32 anim = self->m_84[i];
                self->SetPending(i, 0);
                self->m_8c[i] = anim;
                sub_main_00363334(self->m_5c, i, anim, 0);
                sub_main_00361410(self->m_5c, i, anim, 1, 1);
                self->m_a0[i] = 0;
                if (i == 0) {
                    sub_main_00361A10((Unk_main_00345B98_System *)self->m_5c, 0, 0x6e, 1);
                    i = 1;
                    continue;
                }
            }
        }
        i += 1;
        if (i >= 2) {
            break;
        }
    }
    if (self->m_a2 != 0 && sub_main_00361324(self->m_5c, 0, self->m_94) != 0) {
        if (self->m_7c != 0) {
            self->m_7c->vf0();
        }
        self->m_a2 = 0;
    }
}
