//! 0x003BC1F4 sub_main_003BC1F4
#include "types.h"
#include <stddef.h>
#include "main/Unk_main_BlockHeap.h"
inline void *operator new(size_t, void *p) throw() { return p; }
extern "C" void sub_main_003BC564(Unk_main_BlockHeap *heap, Unk_main_Block *block);
extern "C" Unk_main_Block *sub_main_004D4568(Unk_main_BlockHeap *heap, u32 size, u32 align, u8 flag);

static __forceinline u8 *RoundUpPtr(u8 *p, u32 a) { return reinterpret_cast<u8 *>((reinterpret_cast<size_t>(p) + a - 1) & ~static_cast<size_t>(a - 1)); }
extern "C" Unk_main_Block *sub_main_003BC1F4(Unk_main_BlockHeap *heap, u32 size, u32 align) {
    Unk_main_Block *block = sub_main_004D4568(heap, size, align, heap->m_70);
    if (block == 0) {
        return block;
    }
    u32 pad = static_cast<u32>(RoundUpPtr(block->GetData(), align) - block->GetData());
    size_t used = size + pad;
    
    u32 rest = block->m_size - used;
    block->m_dataOffset = pad;
    if (pad != 0) {
        reinterpret_cast<u8 **>(block->GetData())[-1] = reinterpret_cast<u8 *>(block) + 1;
    }
    block->m_size = size;
    heap->m_74.erase(block);
    heap->m_84.pushBack(block);
    if (rest > 0x10) {
        Unk_main_Block *b = new (block->GetData() + size) Unk_main_Block;
        b->m_size = rest - 0x10;
        sub_main_003BC564(heap, b);
    } else if (rest != 0) {
        block->m_size = size + rest;
    }
    return block;
}
