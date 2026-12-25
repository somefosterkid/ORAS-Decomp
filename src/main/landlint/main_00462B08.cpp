//! 0x00462B08 sub_main_00462B08
#include "types.h"
#include "Unk_main_vtable_005E0B34.h"
extern "C" void sub_main_00462B08(Unk_main_vtable_005E0B34 *self, const u32 *v) {
    u32 x = v[0];
    u32 y = v[1];
    self->m_44 = x;
    self->m_48 = y;
}
