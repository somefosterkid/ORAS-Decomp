//! 0x004C6D04 sub_main_004C6D04
#include "types.h"
#include "main/Unk_IdList_004C6D04.h"
extern "C" Unk_IdEntry_004C6D04 * sub_main_004C6D04(Unk_IdList_004C6D04 *self, u32 id, s32 n) {
    s32 found = 0;
    for (s32 i = 0; i < self->m_4->m_count; i++) {
        if ((&self->m_4->m_entries[i])->m_id == id) {
            if (found == n) {
                return &self->m_4->m_entries[i];
            }
            found++;
        }
    }
    return 0;
}
