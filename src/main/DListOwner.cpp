#include "Unk_DListOwner.h"

//! code.bin:0x00322228 _ZN14Unk_DListOwner6RemoveEP13Unk_DListItem
void Unk_DListOwner::Remove(Unk_DListItem *item) {
    Unk_DList *l = &m_list;
    f_main_0017A828(l, &item->m_node);
    item->m_owner = 0;
}

// unmatched (register/schedule diffs) 0x003221E0 // _ZN14Unk_DListOwner8PushBackEP13Unk_DListItem
void Unk_DListOwner::PushBack(Unk_DListItem *item) {
    sub_0017A868(&m_list, &m_head, &item->m_node);
    item->m_owner = this;
}

// unmatched (register/schedule diffs) 0x00322204 // _ZN14Unk_DListOwner12InsertBeforeEP13Unk_DListItemS1_
void Unk_DListOwner::InsertBefore(Unk_DListItem *before, Unk_DListItem *item) {
    sub_0017A868(&m_list, &before->m_node, &item->m_node);
    item->m_owner = this;
}

//! code.bin:0x00320A78 _ZN13Unk_DListHead8PushBackEP13Unk_DListItem
void Unk_DListHead::PushBack(Unk_DListItem *item) {
    Unk_DListItem *it = item;
    Unk_DNode *h = &m_head;
    sub_0017A868(&m_list, h, &it->m_node);
}

// unmatched (register/schedule diffs) 0x0032275C // _ZN17Unk_DListHolder1C8PushBackEP13Unk_DListItem
void Unk_DListHolder1C::PushBack(Unk_DListItem *item) {
    Unk_DListItem *it = item;
    Unk_DNode *h = &m_items.m_head;
    sub_0017A868(&m_items.m_list, h, &it->m_node);
}

// unmatched (register/schedule diffs) 0x00328FEC // _ZN17Unk_DListHolder048PushBackEP13Unk_DListItem
void Unk_DListHolder04::PushBack(Unk_DListItem *item) {
    Unk_DListItem *it = item;
    Unk_DNode *h = &m_items.m_head;
    sub_0017A868(&m_items.m_list, h, &it->m_node);
}
