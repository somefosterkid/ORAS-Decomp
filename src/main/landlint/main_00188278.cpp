//! 0x00188278 sub_main_00188278
#include "types.h"
#include "Unk_DListOwner.h"

extern "C" void sub_main_00188278(Unk_DListHead *list, Unk_DListItem *item, s32 unused) {
    Unk_DListItem *item_t = item;
    Unk_DNode *head = &list->m_head;
    sub_0017A868(&list->m_list, head, &item_t->m_node);
}
