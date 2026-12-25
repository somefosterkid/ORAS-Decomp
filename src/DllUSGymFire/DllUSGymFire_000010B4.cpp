//! DllUSGymFire:0x000010B4 sub_DllUSGymFire_000010B4
#include "types.h"
#include "DllUSGymFire/Unk_DllUSGymFire_vtable_00002208.h"
#include "DllUSGymFire/sub_DllUSGymFire_000002B0.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"

extern "C" void sub_DllUSGymFire_000010B4(Unk_DllUSGymFire_vtable_00002208 *self) {
    s32 i;
    if (self->m_14 != 0) {
        self->m_14->vf4();
        delete self->m_14;
    }
    for (i = 0; i < 3; i++) {
        if (self->m_18[i] != 0) {
            self->m_18[i]->vf4();
            delete self->m_18[i];
        }
    }
    for (i = 0; i < 3; i++) {
        if (self->m_24[i] != 0) {
            self->m_24[i]->vf4();
            delete self->m_24[i];
        }
    }
    if (self->m_30 != 0) {
        self->m_30->vf4();
        delete self->m_30;
    }
    for (i = 0; i < 0xC; i++) {
        delete self->m_3c[i].m_0;
        self->m_3c[i].m_0 = 0;
        delete self->m_15c[i].m_0;
        self->m_15c[i].m_0 = 0;
    }
    for (i = 0; i < 0xC; i++) {
        delete self->m_27c[i].m_0;
        self->m_27c[i].m_0 = 0;
        delete self->m_39c[i].m_0;
        self->m_39c[i].m_0 = 0;
    }
    if (self->m_c != 0) {
        _ZdlPv(sub_DllUSGymFire_000002B0(self->m_c));
    }
    self->m_c = 0;
}
