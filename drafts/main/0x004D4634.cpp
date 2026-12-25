//@flags: O2
//! 0x004D4634 sub_main_004D4634
#include "types.h"
#include "main/Unk_main_BlockPool_004D4634.h"

extern "C" void sub_main_004D4634(Unk_main_BlockPool_004D4634 *self, u32 size, u32 align, s32 mode)
{
    Unk_main_PoolBlock *best = 0;
    for (Unk_main_PoolBlock *block = self->m_74.Front(); block != 0; block = self->m_74.Next(block)) {
        u32 blockSize = block->m_8;
        if (blockSize >= size) {
            u8 *start = reinterpret_cast<u8 *>(block) + (block->m_c + sizeof(Unk_main_PoolBlock));
            u8 *last = start + (blockSize - size);
            u8 *aligned = reinterpret_cast<u8 *>(reinterpret_cast<size_t>(last) & ~static_cast<size_t>(align - 1));
            if (static_cast<u32>(last - aligned) + size <= blockSize) {
                if (mode == 0) {
                    return;
                }
                if (best == 0 || (mode == 1 && best->m_8 > blockSize) || (mode == 2 && best->m_8 < blockSize)) {
                    best = block;
                }
            }
        }
    }
    return;
}
