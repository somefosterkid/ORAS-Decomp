//! 0x0045CD30 sub_main_0045CD30
#include "main/Unk_main_SlotPool_0045CD30.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_0045CD30(Unk_main_SlotPool_0045CD30 *self, u32 id, const Unk_main_PoolData_0045CD30 *data) {
    if (id > 0xAB || self->m_count[id].m_free == 0) {
        sub_00126174(0, 0, 0);
        return 0x1E;
    }
    for (s32 i = 0; i < 30; i++) {
        if (self->m_entry[i].m_id == 0xFF) {
            self->m_entry[i].m_id = id;
            self->m_entry[i].m_data = *data;
            self->m_count[id].m_free--;
            self->m_count[id].m_used++;
            return i;
        }
    }
    return 0x1E;
}
