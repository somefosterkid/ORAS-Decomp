//@flags: fpreg
#include "DllField/FieldH3dHolder.h"
#include "DllField/Unk_DllField_this_00041B90.h"
#include "DllField/Unk_DllField_vtable_00107C30.h"
#include "proto/f_DllField_00000530.h"

void f_DllField_00001760(FieldH3dHolder* h, void (*fn)());
void f_DllField_0003C018();
void f_DllField_000839D8(Unk_DllField_vtable_00107C30* m);

//! DllField:0x00041FAC f_DllField_00041FAC
void f_DllField_00041FAC(Unk_DllField_this_00041B90* self)
{
    if (self->m_2EA0) {
        static_cast<FieldH3dReleasable*>(self->m_2EA0)->vf1();
        self->m_2EA0 = 0;
    }
    for (u32 i = 0; i < self->m_2E94; i++) {
        Unk_DllField_vtable_00107C30* m = self->m_2E90[i];
        if (m) {
            f_DllField_000839D8(m);
            if (self->m_2E90[i]) {
                delete self->m_2E90[i];
            }
            self->m_2E90[i] = 0;
        }
    }
    f_DllField_00000530(self->m_2E90);
    self->m_2E90 = 0;
    for (u32 i = 0; i < self->m_2E9C; i++) {
        FieldH3dHolder* h = self->m_2E98[i];
        if (h) {
            h->f_DllField_00082328();
            f_DllField_00001760(self->m_2E98[i], f_DllField_0003C018);
            self->m_2E98[i] = 0;
        }
    }
    f_DllField_00000530(self->m_2E98);
}
