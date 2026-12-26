//@flags: fpreg
//! 0x004416FC sub_main_004416FC
#include "Unk_GroupLists_004416FC.h"
//! 0x004416FC sub_main_004416FC
extern "C" void sub_main_004416FC(Unk_GroupLists *self) {
    for (u32 i = 0; i < 3; i++) {
        Unk_CountedList *group = self->Get((u8)i);
        if (group == 0) {
            sub_00126174(0, 0, 0);
        } else if (group->m_count != 0) {
            { Unk_IntrusiveIterator it = group->begin(); if (it.m_p != group->end().m_p) do { Unk_IntrusiveNode *p = it.m_p;
                Unk_GroupElem &elem = static_cast<Unk_GroupElem &>(*p);
                elem.m_6c &= ~0x1f;
                elem.m_0 &= ~2; it.m_p = it.m_p->m_next; } while (it.m_p != group->end().m_p); }
        }
    }
}
