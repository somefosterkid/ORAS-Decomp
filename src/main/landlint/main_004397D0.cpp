//! 0x004397D0 sub_main_004397D0
#include "types.h"
#include "main/Unk_main_00428828.h"

extern "C" void sub_main_004397D0(Unk_main_004397D0 *self, s32 kind) {
    switch (kind) {
    case 0:
        self->m_c = 1;
        return;
    case 1:
        self->m_d = 1;
        return;
    case 2:
        self->m_e = 1;
        return;
    case 3:
        self->m_c = 1;
        self->m_d = 1;
        self->m_e = 1;
        self->m_38c = 0;
        return;
    }
}
