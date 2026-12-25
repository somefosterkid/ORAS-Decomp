//! DllBattle:0x0009E028 sub_DllBattle_0009E028
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_00054DD4(Btl_SelToggle *, int);
extern "C" void sub_DllBattle_0009E028(Btl_SelToggle *self, int cmd) {
    if (cmd != 5) {
        return;
    }
    s8 sel = self->m_e5;
    self->m_e5 ^= 1;
    sub_DllBattle_00054DD4(self, sel ^ 1);
    if (sel == 0) {
        Btl_PlaySeIfIdle(self, 0xd0266);
    }
}
