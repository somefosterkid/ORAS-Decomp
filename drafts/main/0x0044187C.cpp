//@flags: fpreg
//! 0x0044187C sub_main_0044187C
#include "Unk_GroupLists_004416FC.h"
extern "C" void sub_main_0044187C(Unk_GroupLists *self) {
    {
        u32 i = 0;
        if (i < 3) {
            for (;;) {
                Unk_CountedList *group = self->Get((u8)i);
                if (group == 0) {
                    sub_00126174(0, 0, 0);
                } else if (group->m_count != 0) {
                    for (Unk_IntrusiveIterator it = group->begin(); it.m_p != group->end().m_p; it.m_p = it.m_p->m_next) { Unk_IntrusiveNode *p = it.m_p;
                        Unk_GroupElem &elem = static_cast<Unk_GroupElem &>(*p);
                        elem.m_6c &= ~6;
                    }
                }
                i++;
                if (!(i < 3)) break;
            }
        }
    }
}
