//! 0x00312618 sub_main_00312618
#include "types.h"
#include "main/Unk_TypedObject_00312598.h"
extern void (*data_0062B154[2])(Unk_TypedObject *);
extern "C" void sub_main_00312618(Unk_TypedObjectRef *self)
{
    switch (self->m_Data->m_Kind) {
    case 0x10000001: data_0062B154[0](self->m_Data); self->m_Data->m_Flags = self->m_Data->m_Flags & ~1; break;
    case 0x10000002: data_0062B154[1](self->m_Data); self->m_Data->m_Flags = self->m_Data->m_Flags & ~1; break;
    }
}
