//! 0x003879C8 _ZN24Unk_main_vtable_005DDDFCD0Ev
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"
#include "Unk_Registry.h"

static __forceinline void Release(Unk_main_vtable_005DDDFC *self)
{
    if (self->m_list90 != 0) {
        delete self->m_list90;
        self->m_list90 = 0;
    }
    self->m_84 = 0;
    self->m_88 = 0;
    self->m_8c = 0;
    self->sub_003A00AC();
}
Unk_main_vtable_005DDDFC::~Unk_main_vtable_005DDDFC()
{
    Release(this);
    sub_0037A420(data_0062F82C->m_list20, this);
}
