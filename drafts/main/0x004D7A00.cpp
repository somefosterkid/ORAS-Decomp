//@flags: fpreg
//! 0x004D7A00 sub_main_004D7A00
#include "types.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"

extern "C" s32 sub_main_004D4F6C(Unk_ResList004DB1D8 *, u32, Unk_ResItem004DB1D8 **, Unk_ResItem004DB1D8 **,
                                Unk_ResEntry004DB1D8 **);
extern "C" void sub_main_003C8C48(Unk_ResList004DB1D8 *, Unk_ResEntry004DB1D8 *, Unk_ResItem004DB1D8 *, Unk_ResItem004DB1D8 *);
extern "C" void sub_main_003C9CF0(Unk_ResList004DB1D8 *, u32);

extern "C" s32 sub_main_004D7A00(Unk_ResList004DB1D8 *list, const u32 *key, Unk_ResItem004DB1D8 **found08,
                                Unk_ResItem004DB1D8 **found0C, Unk_ResEntry004DB1D8 **foundEntry) {
    s32 state = sub_main_004D4F6C(list, *key, found08, found0C, foundEntry);
    switch (state) {
    case 1:
        {
            return 1;
        }
        break;
    case 2:
        {
            return 0;
        }
        break;
    }
    u32 blockId = *key >> 16;
    *found08 = 0;
    *found0C = 0;
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        u32* p_id32 = &block->m_id;
        Unk_ResEntry004DB1D8 * h0 = list->m_entries;
        u32 h3 = blockId;
        if (block != 0 && (*p_id32) == h3) {
            *foundEntry = &h0[i];
            Unk_ResItem004DB1D8 *item = list->m_entries[i].m_block->Find08(*key);
            if (item != 0) {
                sub_main_003C8C48(list, &list->m_entries[i], item, 0);
                *found08 = item;
                return 1;
            }
            item = list->m_entries[i].m_block->Find0C(*key);
            if (item == 0) {
                break;
            }
            Unk_ResEntry004DB1D8 * h4 = list->m_entries;
            Unk_ResItem004DB1D8 * h5 = item;
            sub_main_003C8C48(list, &h4[i], 0, h5);
            *found0C = h5;
            return 1;
        }
    }
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (!(block == 0 || block->m_id == blockId)) {
            *foundEntry = &list->m_entries[i];
            Unk_ResItem004DB1D8 *item = list->m_entries[i].m_block->Find08(*key);
            if (item != 0) {
                sub_main_003C8C48(list, &list->m_entries[i], item, 0);
                *found08 = item;
                return 1;
            }
            const u32 * h2 = key;
            item = list->m_entries[i].m_block->Find0C(*h2);
            if (item != 0) {
                Unk_ResEntry004DB1D8 * h1 = &list->m_entries[i];
                sub_main_003C8C48(list, h1, 0, item);
                *found0C = item;
                return 1;
            }
        }
    }
    sub_main_003C9CF0(list, *key);
    return 0;
}
