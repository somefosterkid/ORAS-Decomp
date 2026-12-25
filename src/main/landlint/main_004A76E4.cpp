//! 0x004A76E4 sub_main_004A76E4
#include "types.h"
#include "main/Unk_Slots_001EB290.h"
extern "C" u32 sub_main_004A76E4(Unk_Slots_001EB290 *self) {
    if (self->m_101cba) return 5;
    if (self->m_unk_101cb8) return 4;
    for (s32 i = 0; i < 0x20; i++) {
        if (self->m_used[i] == 1) return 3;
    }
    for (s32 i2 = 0; i2 < 0x20; i2++) {
        if (self->m_used[i2] == 3 || self->m_used[i2] == 4) return 2;
    }
    for (s32 i3 = 0; i3 < 0x20; i3++) {
        if (self->m_used[i3] == 2) return 1;
    }
    if (self->m_101cb9) return 1;
    return 0;
}
