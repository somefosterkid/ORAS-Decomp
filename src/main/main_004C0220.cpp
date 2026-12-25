//! 0x004C0220 sub_main_004C0220
#include "types.h"
#include "Unk_main_vtable_005DC5F0.h"

extern "C" u32 sub_main_004C0220(Unk_main_vtable_005DC5F0 *self, s32 key) {
    for (s32 i = 0; i < 9; i++) {
        if (self->m_slots[i].key == key) {
            return self->m_slots[i].value;
        }
    }
    return 0;
}
