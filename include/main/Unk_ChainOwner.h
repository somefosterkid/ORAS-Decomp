// Singly linked chains appended at the tail (sub_main_003979AC at +0x144, sub_main_00397CA8 at +0x148). Names are guesses.
#ifndef INCLUDE_UNK_CHAINOWNER_H
#define INCLUDE_UNK_CHAINOWNER_H
#include "types.h"
struct Unk_ChainNode {
    void *m_0;
    Unk_ChainNode *m_next;
};
static __forceinline bool Unk_ChainAppend(Unk_ChainNode *&head, Unk_ChainNode *node) {
    Unk_ChainNode *last = 0;
    for (Unk_ChainNode *p = head; p != 0; p = p->m_next) {
        last = p;
    }
    if (last != 0) {
        last->m_next = node;
    } else {
        head = node;
    }
    node->m_next = 0;
    return true;
}
struct Unk_ChainOwner {
    u8 unk_0[0x144];
    Unk_ChainNode *m_144;
    Unk_ChainNode *m_148;
};
#endif
