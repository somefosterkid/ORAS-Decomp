//! DllBattle:0x00057BE4 sub_DllBattle_00057BE4
#include "types.h"
#include "DllBattle/Unk_DllBattle_00057BE4.h"
extern "C" void sub_DllBattle_00057BE4(Unk_DllBattle_00057BE4 *self) {
    if (self->m_38 != 0) {
        self->m_38->v4();
    }
    self->m_38 = 0;
    for (int i = 0; i < 12; i++) {
        self->m_3C[i].m_0 = 0;
    }
}
