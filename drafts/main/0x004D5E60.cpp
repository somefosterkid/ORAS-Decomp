//@flags: O2
//! 0x004D5E60 sub_main_004D5E60
#include "types.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"

extern "C" Unk_ResItem004DB1D8 *sub_main_004D5E60(u32 id, Unk_ResList004DB1D8 * list) {
    u32 i;
    Unk_ResArrayBlock004DB1D8 *block;
    u32 j;
    Unk_ResItem004DB1D8 *item = 0;
    u32 id_in = id;
    u32 hi = id >> 16;
    list->Cached(id_in, &item);
    if (item != 0) {
        return item;
    }
    int kHeld4 = 4;
    for (i = 0; i < list->m_count; i++) {
        block = list->m_entries[i].m_block;
        if (block != 0 && block->m_id == hi) {
            for (j = 0; j < list->m_entries[i].m_block->m_count10; j++) {
                item = list->m_entries[i].m_block->Item10(j);
                if (item->m_id == id_in) {
                    list->Remember(&list->m_entries[i], item, kHeld4);
                    return item;
                }
            }
            break;
        }
    }
    for (i = 0; i < list->m_count; i++) {
        block = list->m_entries[i].m_block;
        if (block == 0 || block->m_id == hi) {
            continue;
        }
        for (j = 0; j < list->m_entries[i].m_block->m_count10; j++) {
            item = list->m_entries[i].m_block->Item10(j);
            if (item->m_id == id_in) {
                s32 val = kHeld4;
                list->Remember(&list->m_entries[i], item, val);
                return item;
            }
        }
    }
    return 0;
}
