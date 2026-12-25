//! DllBattle:0x0008226C sub_DllBattle_0008226C
#include "types.h"
#include "proto/sub_DllBattle_0008226C.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"

extern "C" s32 sub_DllBattle_0008226C(s32 pokemon, s32 type) {
    s32 id = pokemon;  // needed for the match
    s32 found = 0;
    Unk_DllBattle_Node *node = data_DllBattle_001092B0.m_head;
    if (node != 0) {
        do {
            if ((node->m_3b == id) && (node->m_10 == type)) {
                found = 1;
                node->m_flags &= ~0x40000000;
            }
            node = node->m_next;
        } while (node != 0);
    }
    return found;
}
