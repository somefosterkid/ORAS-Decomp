//@flags: fpreg
//! 0x001EB824 sub_main_001EB824
#include "types.h"
#include "main/Unk_main_001EB824.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_001EB824(Unk_main_001EB824 *self) {
    self->m_101CB0 = 0;
    for (self->m_101CB4 = 0; self->m_101CB4 < 0x20; self->m_101CB4++) {
        if (self->Flag(self->m_101CB4) == 1) {
            break;
        }
    }
    if (self->m_101CB4 >= 0x20) {
        sub_main_0014EA9C(0, 0, 0);
    }
}
