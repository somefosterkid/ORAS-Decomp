//@flags: fpreg
//! 0x004D5D90 sub_main_004D5D90
#include "types.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"

//! 0x004D5D90 sub_main_004D5D90
extern "C" Unk_ResItem004DB1D8 *sub_main_004D5D90(Unk_ResList004DB1D8 *list, u32 id, u32 blockId) {
    u32 blockId_c = blockId;
    u32 id_t18 = id;
    u32 id_c69 = id_t18;
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (block != 0 && block->m_id == blockId_c) {
            for (u32 j = 0; j < list->m_entries[i].m_block->m_count0A; j++) {
                Unk_ResItem004DB1D8 *item = list->m_entries[i].m_block->Item0A(j);
                if (item->m_id == id_c69) {
                    return item;
                }
            }
        }
    }
    return 0;
}
