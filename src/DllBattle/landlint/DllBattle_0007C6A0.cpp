//! DllBattle:0x0007C6A0 sub_DllBattle_0007C6A0
#include "types.h"
#include "DllBattle/BtlStateStep.h"

extern "C" void sub_DllBattle_0007C6A0(BtlStateHost *self, u8 state) {
    if (self->m_state == 3) {
        self->m_state = state;
        (self->*data_DllBattle_000E0FEC[self->m_state].m_enter)();
    }
}
