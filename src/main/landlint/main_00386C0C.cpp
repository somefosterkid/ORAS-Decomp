//! 0x00386C0C _ZN24Unk_main_vtable_005DDDB8D1Ev
#include "types.h"
#include "Unk_main_vtable_005DDDB8.h"
#include "Unk_Registry.h"

static __forceinline void ClearState(Unk_main_vtable_005DDDB8 *self)
{
    self->m_80 = 0;
    self->m_84 = 100000000.0f;
    self->m_88 = 100000000.0f;
    self->m_8c = 0;
    if (self->m_owned90) {
        delete (u8*)self->m_owned90;
        self->m_owned90 = 0;
    }
    self->m_94 = 0;
    self->m_98 = 0;
    self->m_9c = 0;
    self->m_a0 = 1.0f;
    self->sub_003A00AC();
}

Unk_main_vtable_005DDDB8::~Unk_main_vtable_005DDDB8() {
    ClearState(this);
    sub_0037A420(data_0062F82C->m_list14, this);
}
