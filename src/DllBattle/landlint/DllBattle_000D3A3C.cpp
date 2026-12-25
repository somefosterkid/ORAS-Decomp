//! DllBattle:0x000D3A3C _ZThn240_N22Btl_SelToggleListenerC5OnSelEi
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_0005426C(Btl_SelToggle *p, int flag);
void Btl_SelToggleListenerC::OnSel(int msg) {
    if (msg != 6) {
        return;
    }
    s32 old = m_e5;
    m_e5 ^= 1;
    sub_DllBattle_0005426C(this, old ^ 1);
    if (old == 0) {
        Btl_PlaySeIfIdle(this, 0xD0266);
    }
}
