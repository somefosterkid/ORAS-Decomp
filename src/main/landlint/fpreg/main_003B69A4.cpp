//@flags: fpreg
//! 0x003B69A4 sub_main_003B69A4
#include "types.h"
#include "main/Unk_NexHeap.h"
#include "Unk_main_Registry006124E0.h"
#include "main/sub_main_0016035C.h"

extern "C" void sub_main_003B69A4(Unk_NexBlock *block) {
    if (block == 0) {
        return;
    }
    Unk_NexHeap *heap = data_006124E0.m_1d0;
    if (heap->m_10 != 0) {
        if (data_006124E0.m_4 == 0) {
            sub_00160294(&heap->m_10->m_4);
        }
    }
    Unk_NexBlock *node = block;  // needed for the match
    Unk_NexPool *pool = node->m_pool;
    node->m_0.m_next = pool->m_10;
    pool->m_10 = node;
    pool->m_18--;
    pool->m_2c++;
    pool->m_c--;
    if (heap->m_10 != 0 && data_006124E0.m_4 == 0) {
        sub_main_0016035C(&heap->m_10->m_4);
    }
}
