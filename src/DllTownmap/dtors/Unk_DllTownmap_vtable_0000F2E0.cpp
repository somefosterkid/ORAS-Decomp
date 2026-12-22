#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "Unk_Tiny65.h"
#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_00347608(Unk_DllTownmap_vtable_0000F2E0_Poly* a0);

static inline void Unk_DllTownmap_vtable_0000F2E0_Terminate(Unk_DllTownmap_vtable_0000F2E0 *self)
{
    if (self->m_84) {
        delete self->m_84;
        self->m_84 = 0;
    }
    if (self->m_80) {
        sub_00347608(self->m_80);
        if (self->m_80) {
            delete self->m_80;
            self->m_80 = 0;
        }
    }
    self->ReleaseA();
}

//! DllTownmap:0x00004480 _ZN30Unk_DllTownmap_vtable_0000F2E0D1Ev
Unk_DllTownmap_vtable_0000F2E0::~Unk_DllTownmap_vtable_0000F2E0()
{
    Unk_DllTownmap_vtable_0000F2E0_Terminate(this);
}
