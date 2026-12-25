//@flags: fpreg
//! 0x003502F4 sub_main_003502F4
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_003501A8.h"

extern "C" void sub_main_003502F4(Unk_main_003501A8 *self) {
    for (u32 i = 0; i < self->m_slideCount; i++) {
        self->m_slides[i].m_active = false;
        self->m_slides[i].m_frame = 0;
        *self->m_slides[i].m_position = self->m_targets[i];
        self->m_slides[i].m_target = i;
    }
}
