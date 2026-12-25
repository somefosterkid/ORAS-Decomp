//! 0x00358E4C sub_main_00358E4C
#include "types.h"
#include "main/sub_main_00359AE8.h"
#include "main/sub_main_00359F28.h"
#include "main/sub_main_00358E8C.h"

extern "C" void sub_main_00358E4C(Unk_sub_main_00358B2C *self, s8 value) {
    self->m_b8 = value;
    if (value != 0) {
        sub_main_00359AE8(self, self->m_18);
        sub_main_00359F28(self, self->m_18);
        return;
    }
    sub_main_00359AE8(self, self->m_18);
    sub_main_00358E8C(self);
}
