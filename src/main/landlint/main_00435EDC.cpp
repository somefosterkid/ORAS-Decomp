//! 0x00435EDC sub_main_00435EDC
#include "types.h"
#include "main/sub_main_00428B28.h"

extern "C" void sub_main_00435EDC(Unk_main_00435EDC *self, s32 value) {
    if (self->m_7c != 0) {
        sub_main_00428B28(self->m_7c, value);
    }
}
