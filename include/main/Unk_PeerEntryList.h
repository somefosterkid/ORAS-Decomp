#ifndef UNK_MAIN_PEERENTRYLIST_H
#define UNK_MAIN_PEERENTRYLIST_H
#include "types.h"
#include "main/PeerId.h"
#include "nw_ut_LinkIter.h"

// Entries of peers kept in a ring list (code.bin 0044212C): a peer id, data, a size word and the list node.
// The class name is not known.
struct Unk_PeerEntryList {
    struct Node {
        Node *m_next;
        Node *m_prev;
    };
    struct Entry {
        netapp::PeerId m_peer;   // +0x0
        u8 m_data[0xc80];        // +0x10
        u32 m_size : 30;         // +0xc90
        u32 m_c90_30 : 2;
        Node m_link;             // +0xc94
    };

    u8 unk_0[0x20];
    Node m_end;                  // +0x20
};

#endif
