//! 0x003A78EC sub_main_003A78EC
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_List_003A78EC.h"

extern "C" void sub_main_003A78EC(Unk_main_List_003A78EC *list, Unk_main_Node_003A78EC *node) {
    if (list->m_30 == node) {
        list->m_d = 1;
    } else {
        Unk_main_Node_003A78EC *n = node;  // needed for the match
        n->m_14 = 0;
        if (n->m_18 == 1) {
            sub_main_00139DA4(n->m_10);
        }
        n->m_4->m_8 = n->m_8;
        n->m_8->m_4 = n->m_4;
        Unk_main_Node_003A78EC *head = list->m_34;
        n->m_8 = head;
        n->m_4 = 0;
        if (head != 0) {
            head->m_4 = n;
        }
        list->m_34 = n;
    }
}
