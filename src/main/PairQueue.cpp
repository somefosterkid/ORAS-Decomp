#include "types.h"
#include "Unk_main_small_00353EDC.h"

// 0x003A3334 (pop-front of both arrays): best 35w, loop offset hoisting differs

//! 0x003A34B8 sub_003A34B8
void sub_003A34B8(u32 x, u32 y)
{
    if (data_006173F0.m_48 == 0)
        return;
    Unk_main_PairQueue *q = data_006173F0.m_48->m_queue;
    s32 n = q->m_count;
    if (n < 2)
        return;
    if (q->m_a[n - 1] != 0)
        return;
    s32 i = n - 1;
    s32 odd;
    if (i > 0) {
        odd = i & 1;
        if (odd == 1) {
            q->m_a[i] = q->m_a[i - 1];
            data_006173F0.m_48->m_queue->m_b[i] = data_006173F0.m_48->m_queue->m_b[i - 1];
        }
    } else {
        odd = 0;
    }
    for (s32 k = i - odd; k > 0; k -= 2) {
        data_006173F0.m_48->m_queue->m_a[k] = data_006173F0.m_48->m_queue->m_a[k - 1];
        data_006173F0.m_48->m_queue->m_b[k] = data_006173F0.m_48->m_queue->m_b[k - 1];
        data_006173F0.m_48->m_queue->m_a[k - 1] = data_006173F0.m_48->m_queue->m_a[k - 2];
        data_006173F0.m_48->m_queue->m_b[k - 1] = data_006173F0.m_48->m_queue->m_b[k - 2];
    }
    data_006173F0.m_48->m_queue->m_a[0] = x;
    data_006173F0.m_48->m_queue->m_b[0] = y;
}
