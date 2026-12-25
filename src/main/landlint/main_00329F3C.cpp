//! 0x00329F3C sub_main_00329F3C
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "main/Unk_main_Batch00326.h"

extern "C" Unk_main_KeyNode *sub_main_00329F3C(Unk_main_KeyList *list, Unk_main_KeyOwner *key) {
    Unk_main_KeyNode *node;
    Unk_main_KeyOwner *key_l = key;
    node = list->m_4.m_next;
    if (nw::ut::LinkIter<Unk_main_KeyNode>(node) != nw::ut::LinkIter<Unk_main_KeyNode>(&list->m_4)) {
        do {
            if ((key_l->m_4) == (node->m_8)->m_c) {
                return node;
            }
            node = node->m_next;
        } while (!(nw::ut::LinkIter<Unk_main_KeyNode>(node) == nw::ut::LinkIter<Unk_main_KeyNode>(&list->m_4)));
    }
    node = 0;
    return node;
}
