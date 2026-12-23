#include "DllBattle/Unk_DllBattle_Misc78.h"


//! DllBattle:0x0007C730 Stack64push
void Unk_DllBattle_Stack6::push(Unk_DllBattle_Item* item) {
    if (m_count >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    m_items[m_count++] = item;
}
