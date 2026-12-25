//! 0x004CABD4 sub_main_004CABD4
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

extern "C" u32 sub_main_004CABD4(Unk_main_vtable_005DDDFC *self) {
    u32 value;
    if (self->m_80 == 2) {
        value = self->vf29()->m_8;
    } else {
        value = 0;
    }
    return value;
}
