//@flags: fpreg
//! 0x0018A878 sub_main_0018A878
#include "types.h"
#include "main/Unk_IdOwnerMap.h"
#include "Unk_main_vtable_005DA790.h"

extern "C" u32 sub_main_00182210(Unk_sub_main_00182210 *self, void *item);

extern "C" void *sub_main_0018A878(Unk_sub_main_00182210 *self, void *ptr, void *ptr2)
{
    Unk_sub_main_00182210 *self2 = self;  // needed for the match
    Unk_NexScopedLock lock(self2->m_lock);
    s32 i;
    for (i = 0; i < self2->m_count; i++) {
        if (self2->m_items[i] == 0) {
            break;
        }
    }
    self2->m_items[i] = new Unk_main_vtable_005DA790(self2, ptr, ptr2);
    self2->m_3c++;
    (*self2->m_34)[sub_main_00182210(self2, self2->m_items[i])] = 0;
    return self2->m_items[i];
}
