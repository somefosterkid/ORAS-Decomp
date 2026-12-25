//! DllBattle:0x000D39C8 _ZThn240_N22Btl_SelToggleListenerB5OnSelEi
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_00054DD4(Btl_SelToggle *p, int flag);
void Btl_SelToggleListenerB::OnSel(int msg) {
    if (msg != 5) {
        return;
    }
    s32 old = m_e5;
    m_e5 ^= 1;
    sub_DllBattle_00054DD4(this, old ^ 1);
    if (old == 0) {
        Btl_PlaySeIfIdle(this, 0xD0266);
    }
}
