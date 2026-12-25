//! DllBattle:0x00099C68 sub_DllBattle_00099C68
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_000564BC(Btl_SelToggle *, int);
extern "C" void sub_DllBattle_00099C68(Btl_SelToggle *self, int cmd) {
    if (cmd != 7) {
        return;
    }
    s8 sel = self->m_e5;
    self->m_e5 ^= 1;
    sub_DllBattle_000564BC(self, sel ^ 1);
    if (sel == 0) {
        Btl_PlaySeIfIdle(self, 0xd0266);
    }
}
