//! 0x00435C68 sub_main_00435C68
#include "types.h"
#include "main/sub_main_00435C68.h"
#include "main/sub_main_0044A5A0.h"

extern "C" void sub_main_00435C68(Unk_main_00435C68 *self, void *dst) {
    if (self->m_1b8 != 0) {
        sub_main_0044A5A0(self->m_1b8, dst);
    }
}
