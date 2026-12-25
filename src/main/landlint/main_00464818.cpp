//! 0x00464818 sub_main_00464818
#include "types.h"
#include "Unk_main_vtable_005E0C74.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_00464818(Unk_main_vtable_005E0C74 *self, void *src) {
    void *from = src;  // needed for the match
    sub_main_00300CDC(&self->m_4, from, self->vf4());
}
