//! 0x0032AAD4 sub_main_0032AAD4
#include "types.h"
#include "main/Unk_main_Batch00326.h"
#include "Unk_DListOwner.h"

extern "C" void sub_main_0032AAD4(Unk_main_ListPair *self, Unk_main_ListPairItem *item) {
    Unk_DListHead *h;
    Unk_DListHead *g;
    if (item->m_18 != 2) {
        h = &self->m_24;
        Unk_DNode *ha = &h->m_head; sub_0017A868(&h->m_list, ha, &item->m_1c);  // needed for the match
        return;
    }
    g = &self->m_18;
    Unk_DNode *gb = &g->m_head; sub_0017A868(&g->m_list, gb, &item->m_1c);  // needed for the match
}
