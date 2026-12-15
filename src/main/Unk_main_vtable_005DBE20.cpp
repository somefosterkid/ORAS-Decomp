#include "Unk_main_vtable_005DBE20.h"

// not matched: the game's function is a leaf (no push) with a mid-body NOP, so the NOP is not an inlined call (6 tries)
// 0x00329EF4 _ZN24Unk_main_vtable_005DBE208FindNodeEPv
Unk_main_005DBE20_Node* Unk_main_vtable_005DBE20::FindNode(void* item) {
    Unk_main_005DBE20_List* list = &m_list;
    sub_00126174(list);
    for (Unk_main_005DBE20_Node* n = list->m_end.m_next; n != &list->m_end; n = n->m_next) {
        if (n->m_item == item) {
            return n;
        }
    }
    return 0;
}

// not matched (same reason)
// 0x00329F34 _ZN24Unk_main_vtable_005DBE2014FindNodeByKeyEPKj
Unk_main_005DBE20_Node* Unk_main_vtable_005DBE20::FindNodeByKey(const u32* key) {
    Unk_main_005DBE20_List* list = &m_list;
    sub_00126174(list);
    for (Unk_main_005DBE20_Node* n = list->m_end.m_next; n != &list->m_end; n = n->m_next) {
        if (key[1] == static_cast<const u32*>(n->m_item)[3]) {
            return n;
        }
    }
    return 0;
}

//! 0x00329F98 _ZN24Unk_main_vtable_005DBE2012ForEachChildEPv
void Unk_main_vtable_005DBE20::ForEachChild(void* arg) {
    u32 n = GetChildCount();
    for (u32 i = 0; i < n; i++) {
        Unk_main_005DBE20_Child* c = GetChild(i);
        if (c) {
            c->vf3(arg);
        }
    }
    sub_0032A008(&m_list, arg);
}
