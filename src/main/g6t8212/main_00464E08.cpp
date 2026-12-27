//! 0x00464E08 sub_main_00464E08
//@flags: noai
#include "types.h"
#include "Unk_main_vtable_005E0CD4.h"

static inline s32 body(Unk_main_vtable_005E0CD4 *self) {
    self->m_48 = self->m_48 | 0x10;
    return;
}
extern "C" s32 sub_main_00464E08(Unk_main_vtable_005E0CD4 *self) {
    return body(self);
}
