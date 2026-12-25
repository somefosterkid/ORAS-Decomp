//! 0x00354F50 sub_main_00354F50
#include "types.h"
#include "main/Unk_main_WaitList_00354AD8.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0010E0A0(void *loader, void *wait);
extern "C" s32 sub_main_004C7224(void *loader, void **wait);

static __forceinline bool Finish(Unk_main_WaitEntry_00354AD8 *entry, const u8 &ready) {
    if (entry->m_24 != 0) {
        if (!sub_main_0010E0A0(entry->m_34, entry->m_20)) return false;
    } else {
        if (!sub_main_004C7224(entry->m_34, &entry->m_20)) return false;
    }
    entry->m_4 = ready;
    return true;
}

extern "C" s32 sub_main_00354F50(Unk_main_WaitList_00354AD8 *self, s32 index) {
    Unk_main_WaitEntry_00354AD8 *entry = self->m_4[index];
    if (entry->m_34 == 0) {
        sub_00126174(0, 0, 0);
        return 1;
    }
    if (!Finish(entry, 1)) return 0;
    return 1;
}
