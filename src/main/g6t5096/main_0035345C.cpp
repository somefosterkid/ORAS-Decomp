//! 0x0035345C sub_main_0035345C
#include "types.h"
#include "main/Unk_main_0035345C.h"

extern "C" void sub_main_0035345C(Unk_main_0035345C *self, u8 flag) {
    self->Set2D(flag);
    if (self->m_b0 != 0) {
        sub_main_003471BC(self->m_b0, flag);
    }
}
