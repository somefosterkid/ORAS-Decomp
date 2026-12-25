//! DllBattle:0x0009F210 sub_DllBattle_0009F210
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_0005426C(Btl_SelToggle *, int);
extern "C" void sub_DllBattle_0009F210(Btl_SelToggle *self, int cmd) {
    if (cmd != 6) {
        return;
    }
    s8 sel = self->m_e5;
    self->m_e5 ^= 1;
    sub_DllBattle_0005426C(self, sel ^ 1);
    if (sel == 0) {
        Btl_PlaySeIfIdle(self, 0xd0266);
    }
}
