//! 0x003221E0 sub_main_003221E0
#include "types.h"
#include "Unk_DListOwner.h"
extern "C" void sub_main_003221E0(Unk_DListOwner *dListOwner, Unk_DListItem *dListItem) {
    Unk_DNode *head = &dListOwner->m_head;  // needed for the match
    Unk_DList *list = &dListOwner->m_list;  // needed for the match
    sub_0017A868(list, head, &dListItem->m_node);
    Unk_DListItem *dListItem2 = dListItem;  // needed for the match
    dListItem2->m_owner = dListOwner;
}
