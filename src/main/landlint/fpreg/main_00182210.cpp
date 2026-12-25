//@flags: fpreg
//! 0x00182210 sub_main_00182210
#include "types.h"
#include "main/Unk_IdOwnerMap.h"

extern "C" u32 sub_main_00182210(Unk_sub_main_00182210 *self, void *item)
{
    Unk_NexScopedLock lock(self->m_lock);
    u16 i = 0;
    while (i < self->m_count && self->m_items[i] != item) {
        i++;
    }
    if (self->m_count == i) {
        return 0;
    }
    return i;
}
