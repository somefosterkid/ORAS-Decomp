#ifndef UNK_NODELISTOWNERS_H
#define UNK_NODELISTOWNERS_H

#include "types.h"

// A doubly linked list node: payload word, next, previous.
struct Unk_NodeLink {
    u32 m_unk0;
    Unk_NodeLink* m_next;
    Unk_NodeLink* m_prev;
};

// The same node with a 0x14-byte payload in front.
struct Unk_NodeLinkBig {
    u8 m_unk0[0x14];
    Unk_NodeLinkBig* m_next;
    Unk_NodeLinkBig* m_prev;
};

struct Unk_NodeLinkHuge {
    u8 m_unk0[0x1C];
    Unk_NodeLinkHuge* m_next;
    Unk_NodeLinkHuge* m_prev;
};

// Classes of code.bin whose destructor unlinks every node of a list they own.
// Each is its own class (named by its vtable); layout: first, last, end sentinel, count.
#define UNK_NODELIST_OWNER_OF(Name, Node) \
    struct Name { \
        virtual ~Name(); \
        Node* m_first; \
        Node* m_last; \
        Node* m_end; \
        s32 m_count; \
    }

#define UNK_NODELIST_OWNER(Name) UNK_NODELIST_OWNER_OF(Name, Unk_NodeLink)
UNK_NODELIST_OWNER(Unk_main_vtable_005DA8B4);
UNK_NODELIST_OWNER(Unk_main_vtable_005DA8C4);
UNK_NODELIST_OWNER(Unk_main_vtable_005DA8D4);
UNK_NODELIST_OWNER(Unk_main_vtable_005DA8E4);
UNK_NODELIST_OWNER(Unk_main_vtable_005DA8F4);
UNK_NODELIST_OWNER_OF(Unk_main_vtable_005DA914, Unk_NodeLinkBig);
UNK_NODELIST_OWNER_OF(Unk_main_vtable_005DA934, Unk_NodeLinkHuge);

#endif
