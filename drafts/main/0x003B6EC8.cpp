//@flags: fpreg
//! 0x003B6EC8 sub_main_003B6EC8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_NexHeap.h"
#include "Unk_main_Registry006124E0.h"

extern "C" s32 sub_main_00160294(...);

extern "C" u8 *sub_main_00184910(u32 size);
extern "C" Unk_main_Registry data_003B6E34;

// tag stored into a block while it is handed out
extern "C" void sub_main_003B6E34();

static __forceinline bool Ask1(Unk_NexPool *pool, u32 inuse) {
    if (pool->m_14 < inuse) {
        return true;
    }
    return false;
}

static inline void *Pop(Unk_NexPool *pool) {
    Unk_NexBlock *block = pool->m_10;
    if (block == 0) {
        pool->m_30++;
        return 0;
    }
    pool->m_10 = block->m_0.m_next;
    u32 inuse = pool->m_18 + 1;
    pool->m_18 = inuse;
    if (pool->m_14 < inuse) pool->m_14 = inuse;
    u32 n = pool->m_c + 1;
    u32 m = pool->m_28 + 1;
    pool->m_c = n;
    pool->m_28 = m;
    return block;
}
extern "C" void *sub_main_003B6EC8(u32 size) {
    u32 size_l = size;
    void *result = 0;
    Unk_NexTag tag = sub_main_003B6E34;
    Unk_NexHeap *heap = data_006124E0.m_1d4;
    Unk_NexLock *lock = heap->m_10;
    u32 count = heap->m_4;
    if (lock != 0 && data_006124E0.m_4 == 0) {
        sub_main_00160294(&lock->m_4);
    }
    bool found = false;
    for (u32 i = 0; i < count; i++) {
        Unk_NexPool *pool = &heap->m_0[i];
        s32 blockSize = pool->m_8;
        if (!(size_l > blockSize)) {
            Unk_NexBlock *b;
            result = b = static_cast<Unk_NexBlock *>(Pop(pool));
            if (result != 0) {
                b->m_pool = &heap->m_0[i];
                b->m_0.m_tag = tag;
                result = (Unk_NexBlock *)result + 1;
                heap->m_d = 0;
                found = true;
                break;
            }
        }
    }
    if (!found) {
    if (heap->m_8 < size_l) {
        result = sub_main_00184910(size_l);
    } else {
        heap->m_d = 1;
    }
    }
    lock = heap->m_10;
    if (lock != 0 && data_006124E0.m_4 == 0) {
        sub_main_0016035C(&lock->m_4);
    }
    return result;
}
