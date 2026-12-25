//! 0x00440A44 sub_main_00440A44
#include "types.h"
#include "main/Unk_main_00440A44.h"
extern "C" void sub_main_00440A44(Unk_main_00440A44 *self) {
    for (u32 i = 0; i < self->m_5C; i++) {
        const Unk_main_00440A44_Entry &e = self->m_60[i];
        for (u32 j = 0; j < self->m_4C; j++) {
            if (e.IsSame(self->m_18[j])) {
                for (; j < 2; j++) {
                    self->m_18[j] = self->m_18[j + 1];
                }
                self->m_4C--;
                break;
            }
        }
    }
    self->m_5C = 0;
}
