//! DllStatus:0x000082BC _ZN29Unk_DllStatus_vtable_00011310D1Ev
#include "DllStatus/Unk_DllStatus_vtable_00011310.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
extern "C" void sub_0039D828(void *a0);

static __forceinline void Release(Unk_DllStatus_vtable_00011310 *self)
{
    if (self->m_58) {
        delete self->m_58;
        self->m_58 = 0;
    }
    self->m_5c->vf4();
    if (self->m_5c) {
        delete self->m_5c;
        self->m_5c = 0;
    }
    if (self->m_14[0].m_40) {
        sub_0039D828(&self->m_14[0]);
        sub_00139DA4(self->m_14[0].m_40);
        self->m_14[0].m_40 = 0;
    }
    if (self->m_60) {
        self->m_60->vf6();
        self->m_60 = 0;
    }
}

Unk_DllStatus_vtable_00011310::~Unk_DllStatus_vtable_00011310()
{
    Release(this);
}
