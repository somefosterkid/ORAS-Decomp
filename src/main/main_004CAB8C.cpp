//! 0x004CAB8C sub_main_004CAB8C
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

extern "C" u32 sub_main_004CAB8C(Unk_main_vtable_005DDDFC *self) {
    u32 value;
    if (self->m_80 == 1) {
        value = self->vf28()->m_8;
    } else {
        value = 0;
    }
    return value;
}
