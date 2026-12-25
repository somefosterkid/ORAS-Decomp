//@flags: fpreg
//! DllField:0x000D2254 sub_DllField_000D2254
#include "types.h"
#include "DllField/Unk_DllField_StateObj6A080.h"

extern "C" void sub_DllField_000D2254(Unk_DllField_StateObj6A080 *self, u32 next) {
    if (self->m_12c == 0) {
        if (self->m_state != next) {
            self->SwitchState(next);
        }
    }
    if ((self->*data_DllField_000F9E70[self->m_state].m_enter)(next) == 0) {
        if (self->m_148 == 1) {
            if (self->m_state != 0x10 && self->m_state != 0x11) {
                (self->*data_DllField_000F9E70[self->m_state].m_fn)(next);
                self->m_state = 0x10;
                self->m_12c = 1;
            }
            self->m_148 = 0;
        } else {
            self->m_state = 0;
        }
    }
}
