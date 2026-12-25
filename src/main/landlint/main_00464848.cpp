//! 0x00464848 sub_main_00464848
#include "types.h"
#include "Unk_main_vtable_005E0C74.h"

extern "C" s32 sub_main_00464848(Unk_main_vtable_005E0C74 *self, s16 species, s16 form) {
    u32 num = self->m_198;
    if ((num < 100) && ((u32)(species - 1) <= 0x306U) && (form != 0)) {
        self->m_8[num].m_0 = species;
        self->m_8[num].m_2 = form;
        self->m_198 = self->m_198 + 1;
        return 1;
    }
    return 0;
}
