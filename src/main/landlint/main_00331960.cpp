//! 0x00331960 sub_main_00331960
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/Unk_SoundListLock.h"

extern "C" void sub_main_00331960(Unk_SoundListLock *self, Unk_DListItem *item) {
    Unk_SoundHeapScopedLock lock(self->m_lock);
    Unk_DList *list = &self->m_list;  // needed for the match
    f_main_0017A828(list, &item->m_node);
}
