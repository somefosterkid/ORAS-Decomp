#include "Unk_main_vtable_005DBE20.h"

// not matched: 14 words differ at best (register allocation, r8 zero constant); permute 1 min
// 0x0032A008 sub_0032A008
void sub_0032A008(Unk_main_005DBE20_List* list, void* arg) {
    Unk_main_005DBE20_Node* n = list->m_end.m_next;
    while (n != &list->m_end) {
        Unk_main_005DBE20_Node* cur = n;
        n = n->m_next;
        if (arg == 0 || cur->m_item == arg) {
            sub_00165F10(list);
            cur->m_active = 0;
            cur->m_item = 0;
            cur->m_flags = 0;
        }
    }
}
