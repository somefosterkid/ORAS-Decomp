//@flags: fpreg
//~ 0x004D7094 sub_main_004D7094
#include "types.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"

extern "C" Unk_ResItem004DB1D8 *sub_main_004D7094(Unk_ResList004DB1D8 *list, u32 id, u32 blockId) {
    u32 id2 = id;  // needed for the match
    u32 blockId2 = blockId;  // needed for the match
    u32 blockId3 = blockId2;  // needed for the match
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (block != 0 && block->m_id == blockId3) {
            for (u32 j = 0; j < list->m_entries[i].m_block->m_count0E; j++) {
                Unk_ResItem004DB1D8 *item = list->m_entries[i].m_block->Item0E(j);
                if (item->m_id == id2) {
                    return item;
                }
            }
        }
    }
    return 0;
}
