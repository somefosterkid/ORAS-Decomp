//! 0x003B6B04 sub_main_003B6B04
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_NexHeap.h"
#include "Unk_main_Registry006124E0.h"

extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(void* mutex);
extern "C" u8 *sub_main_00184910(u32 size);
extern "C" Unk_main_Registry data_003B69A4;

// tag stored into a block while it is handed out
extern "C" void sub_main_003B69A4();

static __forceinline bool Ask1(Unk_NexPool *pool, u32 inuse) {
    if (pool->m_14 < inuse) {
        return true;
    }
    return false;
}

extern "C" void *sub_main_003B6B04(u32 size) {
    u32 size_l = size;
    void *result = 0;
    Unk_NexTag tag = sub_main_003B69A4;
    Unk_NexHeap *heap = data_006124E0.m_1d0;
    Unk_NexLock *lock = heap->m_10;
    u32 count = heap->m_4;
    if (lock != 0 && data_006124E0.m_4 == 0) {
        sub_main_00160294(&lock->m_4);
    }
    for (u32 i = 0; i < count; i++) {
        Unk_NexPool *pool = &heap->m_0[i];
        { u32 *g_8 = &pool->m_8; s32 rhs = (*g_8);
        if (!(size_l > rhs)) {
            Unk_NexBlock *block = pool->m_10;
            if (block == 0) {
                result = 0;
                pool->m_30 += 1;
                continue;
            }
            pool->m_10 = block->m_0.m_next;
            u32 inuse = pool->m_18 + 1;
            pool->m_18 = inuse;
            if (Ask1(pool, inuse)) {
                pool->m_14 = inuse;
            }
            { u32 n = pool->m_c + 1; u32 m = pool->m_28 + 1; pool->m_c = n; pool->m_28 = m; }
            {
                block->m_pool = &heap->m_0[i];
                block->m_0.m_tag = tag;
                s32 val = 8;
                result = (u8 *)block + val;
            }
            heap->m_d = 0;
            break;
        } }
}
    if (heap->m_8 < size_l) {
        result = sub_main_00184910(size_l);
    } else {
        heap->m_d = 1;
    }
done:
    lock = heap->m_10;
    if (lock != 0 && data_006124E0.m_4 == 0) {
        sub_main_0016035C(&lock->m_4);
    }
    return result;
}
