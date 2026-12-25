//! 0x004CAAEC sub_main_004CAAEC
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

extern "C" u32 sub_main_004CAAEC(Unk_main_vtable_005DDDFC *self) {
    u32 value;
    if (self->m_80 == 4) {
        value = self->vf31()->m_8;
    } else {
        value = 0;
    }
    return value;
}
