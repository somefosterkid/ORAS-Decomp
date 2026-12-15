#ifndef UNK_DLISTOWNER_H
#define UNK_DLISTOWNER_H

#include "types.h"
#include "Unk_DList.h"

// The classes and their fields are guesses.
struct Unk_DListOwner;

struct Unk_DListItem {
    u8 unk_00[4];
    Unk_DNode m_node;
    Unk_DListOwner *m_owner;
};

struct Unk_DListOwner {
    u8 unk_00[0x10];
    Unk_DList m_list;
    Unk_DNode m_head;

    void Remove(Unk_DListItem *item);
    void PushBack(Unk_DListItem *item);
    void InsertBefore(Unk_DListItem *before, Unk_DListItem *item);
};

struct Unk_DListHead {
    Unk_DList m_list;
    Unk_DNode m_head;

    void PushBack(Unk_DListItem *item);
};

struct Unk_DListHolder1C {
    u8 unk_00[0x1c];
    Unk_DListHead m_items;

    void PushBack(Unk_DListItem *item);
};

struct Unk_DListHolder04 {
    u8 unk_00[4];
    Unk_DListHead m_items;

    void PushBack(Unk_DListItem *item);
};

Unk_DNode *f_main_0017A828(Unk_DList *list, Unk_DNode *n);
Unk_DNode *sub_0017A868(Unk_DList *list, Unk_DNode *before, Unk_DNode *n);

#endif
