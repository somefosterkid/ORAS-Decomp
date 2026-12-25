//@flags: fpreg
//! 0x004D551C sub_main_004D551C
#include "types.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"

extern "C" s32 sub_main_004D4F6C(Unk_ResList004DB1D8 *, u32, Unk_ResItem004DB1D8 **, s32, s32);
extern "C" void sub_main_003C8C48(Unk_ResList004DB1D8 *, Unk_ResEntry004DB1D8 *, Unk_ResItem004DB1D8 *, Unk_ResItem004DB1D8 *);

extern "C" Unk_ResItem004DB1D8 *sub_main_004D551C(Unk_ResList004DB1D8 *list, u32 id) {
    Unk_ResItem004DB1D8 *item = 0;
    s32 state = sub_main_004D4F6C(list, id, &item, 0, 0);
    if (state == 1) {
        if (item != 0) {
            return item;
        }
    } else if (state == 2) {
        return 0;
    }
    u32 blockId = id >> 16;
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (block != 0 && block->m_id == blockId) {
            item = list->m_entries[i].m_block->Find08(id);
            if (item == 0) {
                break;
            }
            sub_main_003C8C48(list, &list->m_entries[i], item, 0);
            return item;
        }
    }
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (block == 0 || block->m_id == blockId) {
            continue;
        }
        { Unk_ResItem004DB1D8 * rc = block->Find08(id); item = rc; }
        if (item != 0) {
            sub_main_003C8C48(list, &list->m_entries[i], item, 0);
            return item;
        }
    }
    return 0;
}
