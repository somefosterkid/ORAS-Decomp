//! 0x003221E0 sub_main_003221E0
#include "types.h"
#include "Unk_DListOwner.h"
extern "C" void sub_main_003221E0(Unk_DListOwner *arg0, Unk_DListItem *arg1) {
    Unk_DNode *head = &arg0->m_head;
    Unk_DList *list = &arg0->m_list;
    sub_0017A868(list, head, &arg1->m_node);
    Unk_DListItem *a_97 = arg1;
    a_97->m_owner = arg0;
}
