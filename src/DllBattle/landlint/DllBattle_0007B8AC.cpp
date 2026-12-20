//! DllBattle:0x0007B8AC sub_DllBattle_0007B8AC
#include "types.h"
#include "DllBattle/BtlStateStep.h"

extern "C" void sub_DllBattle_0007B8AC(BtlStateHost *self) {
    if (self->m_state != 3) {
        if ((self->*data_DllBattle_000E0FEC[self->m_state].m_check)()) {
            (self->*data_DllBattle_000E0FEC[self->m_state].m_act)();
            self->m_state = 3;
        }
    }
}
