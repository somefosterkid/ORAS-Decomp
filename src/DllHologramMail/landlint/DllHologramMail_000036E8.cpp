//! DllHologramMail:0x000036E8 sub_DllHologramMail_000036E8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
extern "C" int sub_DllHologramMail_00000510(Unk_DllHologramMail_vtable_0000EE4C *);
extern "C" u32 sub_DllHologramMail_00000518(void *);
extern "C" void sub_DllHologramMail_00000520(void *, void *);
extern "C" void sub_DllHologramMail_00000528(Unk_DllHologramMail_vtable_0000EE4C_Poly *, int);
extern "C" u32 sub_DllHologramMail_00000530(void *);
extern "C" void sub_DllHologramMail_00000538(Unk_DllHologramMail_vtable_0000EE4C *);
extern "C" void sub_DllHologramMail_00000540(Unk_DllHologramMail_vtable_0000EE4C_Poly *);
extern "C" void sub_DllHologramMail_000036E8(Unk_DllHologramMail_vtable_0000EE4C *self)
{
    if (self->m_a9 == 0 && self->m_a8 == 0) {
        if (sub_DllHologramMail_00000510(self) && self->m_88 != 0) {
            if (self->m_8c->vf7() == 0) {
                self->m_9c = sub_DllHologramMail_00000518(self->m_88);
            }
            sub_DllHologramMail_00000520(self->m_98, self->m_88);
            s32 b;
            if (self->vf7()) b = 0; else b = 1;
            sub_DllHologramMail_00000528(self->m_8c, b);
            if (self->m_9c != 0 && self->m_9c == 7) {
                self->vf21(sub_DllHologramMail_00000530(self->m_88));
            }
        }
    }
    if (self->m_a8 != 0) {
        if (self->m_a4++ > 0x1e) {
            self->m_a4 = 0;
            self->m_a8 = 0;
        }
    }
    sub_DllHologramMail_00000538(self);
    sub_DllHologramMail_00000540(self->m_ac);
}
