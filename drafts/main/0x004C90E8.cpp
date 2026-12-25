//! 0x004C90E8 sub_main_004C90E8
#include "types.h"
#include "main/Unk_GroupOwner_004C90E8.h"
extern "C" s32 sub_main_004C90E8(const Unk_GroupOwner_004C90E8 *self)
{
    const Unk_GroupList_004C90E8 *list = self->m_0->m_10;
    s32 n = 0;
    for (u32 i = 0; list->count > i; i++) {
        Unk_GroupEntryRef_004C90E8 entry(list->entries, i);
        if (entry.Get4() != 0) {
            n++;
        }
    }
    return n;
}
