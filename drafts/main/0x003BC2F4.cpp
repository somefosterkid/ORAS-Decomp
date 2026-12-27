//@flags: O2
//! 0x003BC2F4 sub_main_003BC2F4
#include "types.h"
#include <new>
#include "main/Unk_main_BlockHeap.h"

extern "C" Unk_main_Block *sub_main_003BC2F4(Unk_main_BlockHeap *heap, u32 size) {
    Unk_main_BlockHeap * h3 = heap;
    u32 h1 = size;
    Unk_main_Block *block;
    u32 mode = heap->m_70;
    Unk_main_Block *best = 0;
    for (block = heap->m_74.front(); block != 0; block = heap->m_74.next(block)) {
        u32 h0 = block->m_size;
        if (!(size <= block->m_size)) {
            continue;
        }
        if (mode == 0) {
            best = block;
            break;
        }
        if (best == 0 || (mode == 1 && best->m_size > h0) || (mode == 2 && best->m_size < block->m_size)) {
            best = block;
        }
    }
    if (best == 0) {
        return 0;
    }
    u32 rest = best->m_size - h1;
    Unk_main_Block * h2 = best;
    if (rest > sizeof(Unk_main_Block)) {
        h2->m_size = rest - sizeof(Unk_main_Block);
        Unk_main_Block *made = new (reinterpret_cast<u8 *>(h2) + h2->m_dataOffset + sizeof(Unk_main_Block) + rest) Unk_main_Block();
        made->m_size = size;
        heap->m_84.pushBack(made);
        return made;
    }
    h3->m_74.erase(h2);
    heap->m_84.pushBack(h2);
    return h2;
}
