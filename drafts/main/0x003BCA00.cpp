//@flags: fpreg
//! 0x003BCA00 sub_main_003BCA00
#include <new>
#include "types.h"
#include "main/Unk_DLink.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" Unk_HeapMgr003BCA00 *data_0062B51C;
extern "C" Unk_MemBlock003BCA00 *sub_main_003BC1F4(Unk_ExpHeap003BCA00 *heap, u32 size, s32 alignment);
extern "C" Unk_MemBlock003BCA00 *sub_main_003BC2F4(Unk_ExpHeap003BCA00 *heap, u32 size, s32 alignment);
extern "C" Unk_MemBlock003BCA00 *sub_main_003BC45C(Unk_ExpHeap003BCA00 *heap, u32 size, s32 alignment);
extern "C" void sub_main_003BC564(Unk_ExpHeap003BCA00 *heap, Unk_MemBlock003BCA00 *block);
extern "C" void sub_main_003BD15C(Unk_DLink *head, Unk_DLink *node);
extern "C" void sub_main_003BD178(Unk_DLink *node);
extern "C" Unk_MemBlock003BCA00 *sub_main_004D44CC(Unk_ExpHeap003BCA00 *heap, u32 size, u8 group);

static __forceinline bool IsLockEnabled(const Unk_ExpHeap003BCA00 *heap) {
    return heap->IsLocking();
}

static __forceinline u8 *Memory(Unk_MemBlock003BCA00 *block) {
    return reinterpret_cast<u8 *>(block) + (block->m_offset + sizeof(Unk_MemBlock003BCA00));
}

static __forceinline Unk_DLink *Node(const Unk_OffsetList003BCA00 &list, Unk_MemBlock003BCA00 *block) {
    return reinterpret_cast<Unk_DLink *>(reinterpret_cast<u8 *>(block) + list.m_offset);
}

static __forceinline void Erase(Unk_OffsetList003BCA00 &list, Unk_MemBlock003BCA00 *block) {
    sub_main_003BD178(Node(list, block));
    list.m_count--;
}

static __forceinline void PushFront(Unk_OffsetList003BCA00 &list, Unk_MemBlock003BCA00 *block) {
    sub_main_003BD15C(&list.m_head, Node(list, block));
    list.m_count++;
}

static __forceinline Unk_MemBlock003BCA00 *AllocFromHead(Unk_ExpHeap003BCA00 *heap, u32 size) {
    Unk_MemBlock003BCA00 *block = sub_main_004D44CC(heap, size, heap->m_70);
    Unk_MemBlock003BCA00 *block_s = block;
    if (block_s != 0) {
        u8 *memory = Memory(block_s);
        u32 rest = block_s->m_size - size;
        block_s->m_size = size;
        Erase(heap->m_74, block_s);
        PushFront(heap->m_84, block);
        if (rest > sizeof(Unk_MemBlock003BCA00)) {
            Unk_MemBlock003BCA00 *free = new (memory + size) Unk_MemBlock003BCA00();
            free->m_size = rest - sizeof(Unk_MemBlock003BCA00);
            sub_main_003BC564(heap, free);
        } else if (rest != 0) {
            block->m_size = size + rest;
        }
    }
    return block;
}

extern "C" void *sub_main_003BCA00(Unk_ExpHeap003BCA00 *heap, u32 size, s32 alignment) {
    Unk_AllocFailedArg003BCA00 arg;
    Unk_AllocFailedCallback003BCA00 *callback = 0;
    if (data_0062B51C != 0) {
        callback = data_0062B51C->m_4;
    }
    if (callback != 0) {
        arg.heap = heap;
        arg.requestSize = size;
        arg.requestAlignment = alignment;
    }
    if (size < 4) {
        size = 4;
    }
    if (heap->m_1c <= size) {
        if (callback != 0) {
            arg.allocSize = size;
            arg.allocAlignment = alignment;
            callback->invoke(&arg);
        }
        return 0;
    }
    s32 absAlignment = (alignment ^ (alignment >> 31)) - (alignment >> 31);
    if ((absAlignment & (absAlignment - 1)) != 0) {
        if (callback != 0) {
            arg.allocSize = size;
            arg.allocAlignment = alignment;
            callback->invoke(&arg);
        }
        return 0;
    }
    u32 allocSize = (size + 3) & ~3;
    Unk_CondLock003BCA00 lock(&heap->m_50, IsLockEnabled(heap));
    s32 direction = heap->m_4c * alignment;
    if (callback != 0) {
        arg.allocSize = allocSize;
        arg.allocAlignment = direction;
    }
    Unk_MemBlock003BCA00 *block;
    if (direction >= 0) {
        if (direction <= 4) {
            block = AllocFromHead(heap, allocSize);
        } else {
            block = sub_main_003BC1F4(heap, allocSize, direction);
        }
    } else {
        direction = -direction;
        if (direction <= 4) {
            block = sub_main_003BC2F4(heap, allocSize, direction);
        } else {
            block = sub_main_003BC45C(heap, allocSize, direction);
        }
    }
    void *ptr = 0;
    if (block != 0) {
        ptr = Memory(block);
    }
    if (ptr == 0 && callback != 0) {
        callback->invoke(&arg);
    }
    return ptr;
}
