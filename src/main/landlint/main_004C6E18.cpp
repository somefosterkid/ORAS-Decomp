//! 0x004C6E18 sub_main_004C6E18
#include "types.h"
#include "main/Unk_EntryList_004C6E18.h"
extern "C" s32 sub_main_004C6E18(const Unk_EntryOwner_004C6E18 *self, u32 id, u32 *out)
{
    const Unk_EntryList_004C6E18 *list = self->m_4;
    s32 count = list->count;
    for (s32 i = 0; i < count; i++) {
        Unk_EntryRef_004C6E18 entry(list, i);
        if (entry.Get0() == id) {
            *out = entry.Get4();
            return 1;
        }
    }
    return 0;
}
