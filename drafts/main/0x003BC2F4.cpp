//@flags: O2
//! 0x003BC2F4 sub_main_003BC2F4
#include "types.h"
#include <new>
#include "main/Unk_main_BlockHeap.h"

extern "C" Unk_main_Block *sub_main_003BC2F4(Unk_main_BlockHeap *heap, u32 size) {
    Unk_main_Block *block;
    u32 mode = heap->m_70;
    Unk_main_Block *best = 0;
    for (block = heap->m_74.front(); block != 0; block = heap->m_74.next(block)) {
        if (!(size <= block->m_size)) {
            continue;
        }
        if (mode == 0) {
            best = block;
            break;
        }
        if (best == 0 || (mode == 1 && best->m_size > block->m_size) || (mode == 2 && best->m_size < block->m_size)) {
            best = block;
        }
    }
    if (best == 0) {
        return 0;
    }
    u32 rest = best->m_size - size;
    if (rest > sizeof(Unk_main_Block)) {
        best->m_size = rest - sizeof(Unk_main_Block);
        Unk_main_Block *made = new (reinterpret_cast<u8 *>(best) + best->m_dataOffset + sizeof(Unk_main_Block) + rest) Unk_main_Block();
        made->m_size = size;
        heap->m_84.pushBack(made);
        return made;
    }
    heap->m_74.erase(best);
    heap->m_84.pushBack(best);
    return best;
}
