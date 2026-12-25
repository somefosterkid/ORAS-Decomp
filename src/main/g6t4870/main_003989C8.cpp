//! 0x003989C8 sub_main_003989C8
#include "types.h"
#include "main/Unk_ChainOwner.h"
extern "C" void sub_main_003989C8(Unk_ChainOwner *owner, Unk_ChainNode *node) {
    Unk_ChainNode *prev = 0;
    for (Unk_ChainNode *p = owner->m_144; p != 0; p = p->m_next) {
        if (p == node) {
            if (prev != 0) {
                prev->m_next = node->m_next;
            } else {
                owner->m_144 = node->m_next;
            }
            break;
        }
        prev = p;
    }
}
