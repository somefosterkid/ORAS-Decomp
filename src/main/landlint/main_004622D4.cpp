//! 0x004622D4 sub_main_004622D4
#include "types.h"
#include "Unk_main_vtable_005E0AF4.h"

extern "C" void sub_main_004622D4(Unk_main_vtable_005E0AF4 *self, s32 id) {
    for (s32 i = 0; i < 12; i++) {
        if (self->m_18[i] == id) {
            self->m_18[i] = 0;
            for (s32 j = i; j < 11; j++) {
                self->m_18[j] = self->m_18[j + 1];
            }
            self->m_18[11] = 0;
            return;
        }
    }
}
