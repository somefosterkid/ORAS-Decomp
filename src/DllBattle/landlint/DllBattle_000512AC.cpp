//! DllBattle:0x000512AC sub_DllBattle_000512AC
#include "types.h"
#include "DllBattle/Unk_DllBattle_Node.h"

extern "C" Unk_DllBattle_Node *sub_DllBattle_000512AC(Unk_DllBattle_Node *self)
{
    if (self != 0) {
        u8 key0 = self->m_10;
        u8 key1 = self->m_3a;
        for (Unk_DllBattle_Node *node = self->m_next; node != 0; node = node->m_next) {
            if (node->m_10 == key0 && node->m_3a == key1) {
                if ((node->m_18 & 0x08000000) == 0) {
                    return node;
                }
            }
        }
    }
    return 0;
}
