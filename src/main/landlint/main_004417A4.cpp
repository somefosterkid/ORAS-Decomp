//! 0x004417A4 sub_main_004417A4
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_004417A4(Unk_GroupLists *self, u32 i) {
    Unk_CountedList *list = self->Get(i);
    if (list == 0) {
        sub_00126174(0, 0, 0);
    } else if (list->m_count != 0) {
        Unk_IntrusiveIterator it = list->begin();
        if (it != list->end()) {
            do {
                if (static_cast<Unk_GroupElem *>(it.m_p)->m_6c & 0x40) return 1;
                ++it;
            } while (it != list->end());
        }
    }
    return 0;
}
