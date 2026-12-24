//! 0x004C6D74 sub_main_004C6D74
#include "types.h"
#include "main/Unk_IdList_004C6D04.h"
extern "C" s32 sub_main_004C6D74(Unk_IdList_004C6D04 *self, u32 id, s32 n) {
    s32 found = 0;
    for (s32 i = 0; i < self->m_4->m_count; i++) {
        if ((&self->m_4->m_entries[i])->m_id == id) {
            if (found == n) {
                return i;
            }
            found++;
        }
    }
    return -1;
}
