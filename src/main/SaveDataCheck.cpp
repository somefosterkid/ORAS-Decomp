//@flags: fpreg
#include "Unk_main_vtable_005E0D14.h"
#include "SaveBlock.h"

extern "C" u16 sub_00173F0C(u32 a, u32 b, u32 c);
#include "DllBattleVideoPlayer/Slots.h"

//! 0x004EABA8 Unk_main_vtable_005E0D14::vf6
u32 Unk_main_vtable_005E0D14::vf6(u32 *outIndex)
{
    if (outIndex) *outIndex = 0xFFFFFFFF;
    if (m_block->m_magic == 0x42454546) {
        u32 i = 0;
        for (;;) {
            if (outIndex) *outIndex = i;
            u32 b = m_items[i]->GetB();
            u32 a = m_items[i]->GetA();
            u32 key2 = b;
            u32 val2 = a;
            u16 h = sub_00173F0C(val2, key2, 0xFFFF);
            SaveBlock *blk = m_block;
            u16 idx = (u16)i;
            if (i >= 0x3A) sub_0011F074(0, 0, 0);
            if (blk->m_entries[i].key == b && blk->m_entries[i].idx == idx && blk->m_entries[i].sum == h) {
                i++;
                if ((s32)i >= 0x3A) return 1;
            } else break;
        }
    }
    SaveBlock *tmp = m_block;
    SaveBlock *blk = tmp;
    if (blk->m_flagA == 1 && blk->m_flagB == 1 && blk->m_magic == 0) {
        s32 i = blk->m_magic;
        for (;;) {
            if (blk->m_entries[i].key != 0 || blk->m_entries[i].idx != 0 || blk->m_entries[i].sum != 0) return 2;
            if (++i >= 0x3A) return 0;
        }
    }
    return 2;
}
