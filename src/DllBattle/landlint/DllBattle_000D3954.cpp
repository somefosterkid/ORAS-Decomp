//! DllBattle:0x000D3954 _ZThn240_N21Btl_SelToggleListener5OnSelEi
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_000564BC(Btl_SelToggle *p, int flag);
void Btl_SelToggleListener::OnSel(int msg) {
    if (msg != 7) {
        return;
    }
    s32 old = m_e5;
    m_e5 ^= 1;
    sub_DllBattle_000564BC(this, old ^ 1);
    if (old == 0) {
        Btl_PlaySeIfIdle(this, 0xD0266);
    }
}
